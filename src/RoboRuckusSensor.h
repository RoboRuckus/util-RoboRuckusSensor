/*
* This file and associated .cpp file are licensed under the GPLv3 License Copyright (c) 2025 Sam Groveman
*
* External libraries needed:
* ArduinoJSON: https://arduinojson.org/
* RuckusCommunicator: https://github.com/RoboRuckus/actor-RoboRuckusBot
*
* Contributors: Sam Groveman
*/

#pragma once
#include <Arduino.h>
#include <ArduinoJson.h>
#include <LogBroadcaster.h>
#include <RuckusCommunicator.h>
#include <tuple>
#include <vector>

/// @brief Used to allow sensors to provide navigation feedback during movement to RoboRuckus bots
class RoboRuckusSensor {
	public:
		/// @brief Defines which types of movements this sensor can help with
		struct {
			bool forward = false;
			bool backward = false;
			bool turnLeft = false;
			bool turnRight = false;
			bool slideLeft = false;
			bool slideRight = false;
		} movementModes;

		/// @brief Defines which types of drift corrections this sensor can help with
		struct {
			bool forward = false;
			bool backward = false;
			bool turnLeft = false;
			bool turnRight = false;
			bool slideLeft = false;
			bool slideRight = false;
		} driftModes;

		/// @brief Collects the possible movement directions
		enum Direction {
			/// @brief Indicates no direction, i.e. no movement (or drift) at all
			NONE,

			/// @brief Indicates movement or drift to the left
			LEFT,

			/// @brief Indicates movement or drift to the right
			RIGHT,

			/// @brief Indicates movement or drift to the forward
			FORWARD,

			/// @brief Indicates movement or drift to the backward
			BACKWARD
		};

		/// @brief Stores the device name
		String sensorName;

		/// @brief Stores all available sensors
		static std::vector<RoboRuckusSensor*> ruckusSensors;

		RoboRuckusSensor();

		/// @brief Signals that a move has started
		/// @param move The type of move that has started
		/// @return True if the sensor successfully started tracking movement
		virtual bool startMove(RuckusCommunicator::MoveTypes move) = 0;

		virtual bool endMove();
		virtual std::tuple<Direction, float> checkDrift();
		virtual std::tuple<Direction, float> checkDistance();


	protected:
		/// @brief Can be used to store the move currently being executed
		RuckusCommunicator::MoveTypes currentMove;

};