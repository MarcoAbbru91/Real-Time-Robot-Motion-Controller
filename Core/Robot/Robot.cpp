#include <iostream>
#include <math.h>
#include "Robot.h"

using namespace std;



/* Robot class' methods definition */


/* Initialization list */
Robot::Robot(float x, float y, float theta_angle, const float radius, const float wheelbase)
    : Position{x, y}, theta{theta_angle}, vel{0.0f}, omega{0.0f}, omegaR{0.0f}, omegaL{0.0f}, r{radius}, L{wheelbase} 
{
    cout << "Initial Position on x axis = " << x << "\n"            // TMP for debug purpose ->  ToDo remove
            "Initial Position on y axis = " << y << "\n"
            "Initial Angle orientation = " << theta_angle << "\n"
            "Wheel's radius = " << radius << "\n"
            "Wheelbase = " << wheelbase << "\n";
}

float Robot::Get_x_axis() const {
    return Position.X;
}
float Robot::Get_y_axis() const {
    return Position.Y;
}
float Robot::Get_orientation() const {
    return theta;
}
float Robot::Get_linear_vel() const {
    return vel;
}
float Robot::Get_angular_vel() const {
    return omega;
}

Robot::Pos Robot::Get_position() const {
    return Position;
}

float Robot::Calculate_angular_vel() {

    omega = r * (omegaR - omegaL) / L; // Angular velocity for ideal differential-drive robot
    return omega;
}

float Robot::Calculate_linear_vel() {

    vel = r * (omegaR + omegaL) / 2.0f; // Linear velocity for ideal differential-drive robot
    return vel;
}

void Robot::Set_L_angular_vel(float omega_L) {  // Probably to be moved to future "DifferentialDrive" class?
    omegaL = omega_L;
}
void Robot::Set_R_angular_vel(float omega_R) {  // Probably to be moved to future "DifferentialDrive" class?
    omegaR = omega_R;
}

void Robot::Update_Pos_Orientat(float DeltaT) {
    Position.X = Position.X + (vel * cos(theta) * DeltaT);
    Position.Y = Position.Y + (vel * sin(theta) * DeltaT);
    theta = theta + omega * DeltaT;
    
    cout << "Updated position on x axis = " << Position.X << "\n"            // TMP for debug purpose ->  ToDo remove
            "Updated position on y axis = " << Position.Y << "\n"
            "Updated angle orientation = " << theta << "\n";
}
