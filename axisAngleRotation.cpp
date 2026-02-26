/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#include "axisAngleRotation.hpp"

axisAngleRotation::axisAngleRotation()
    : Rotation("AXIS_ANGLE"), axis_(0.0, 0.0, 0.0), angle_(0.0) {}

axisAngleRotation::axisAngleRotation(const Vector3D &axis, double angle)
    : Rotation("AXIS_ANGLE"), axis_(axis), angle_(angle) {}

Vector3D axisAngleRotation::getAxis() const
{
  return axis_;
}

double axisAngleRotation::getAngle() const
{
  return angle_;
}