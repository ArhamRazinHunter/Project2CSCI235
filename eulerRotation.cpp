/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#include "eulerRotation.hpp"

eulerRotation::eulerRotation()
    : Rotation("EULER"), roll_(0.0), pitch_(0.0), yaw_(0.0) {}

eulerRotation::eulerRotation(double roll, double pitch, double yaw)
    : Rotation("EUlER"), roll_(roll), pitch_(pitch), yaw_(yaw) {}

double eulerRotation::getRoll() const
{
  return roll_;
}

double eulerRotation::getPitch() const
{
  return pitch_;
}

double eulerRotation::getYaw() const
{
  return yaw_;
}