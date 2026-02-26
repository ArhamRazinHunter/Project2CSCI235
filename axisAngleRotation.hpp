/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#pragma once
#include "rotation.hpp"
#include "Vector3D.hpp"

class axisAngleRotation : public Rotation
{
private:
  Vector3D axis_;
  double angle_;

public:
  axisAngleRotation();
  axisAngleRotation(const Vector3D &axis, double angle);

  Vector3D getAxis() const;
  double getAngle() const;
};