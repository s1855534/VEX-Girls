#ifndef _PROS_ROBOT_CONFIG_H_
#define _PROS_ROBOT_CONFIG_H_

#include "api.h"
#include "lemlib/api.hpp"

//drivetrain stuff
extern pros::MotorGroup left_motor_group;
extern pros::MotorGroup right_motor_group;
extern lemlib::Chassis chassis;

//bot motors
extern pros::Motor intake;
extern pros::Motor level;

#endif // _PROS_ROBOT_CONFIG_H_