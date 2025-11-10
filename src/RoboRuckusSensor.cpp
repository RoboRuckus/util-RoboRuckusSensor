#include "RoboRuckusSensor.h" 

// initialize static variables
std::vector<RoboRuckusSensor*> RoboRuckusSensor::ruckusSensors;

/// @brief Creates a navigation sensor
RoboRuckusSensor::RoboRuckusSensor() {
    ruckusSensors.push_back(this);
}

/// @brief Signals that a move has ended
/// @return True if the sensor successfully stopped tracking movement
bool RoboRuckusSensor::endMove() {
    return true;
}

/// @brief Determines how much a robot has drifted in a direction off course (i.e. not in the intended direction of movement)
/// @return A tuple containing the direction in which the robot has drifted, and the magnitude of the drift
std::tuple<RoboRuckusSensor::Direction, float> RoboRuckusSensor::checkDrift() {
    return {NONE, 0};
}

/// @brief Determines how much a robot has moved in the intended direction of movement
/// @return A tuple containing the direction in which the robot has drifted, and the magnitude of the drift
std::tuple<RoboRuckusSensor::Direction, float> RoboRuckusSensor::checkDistance() {
    return {NONE, 0};
}