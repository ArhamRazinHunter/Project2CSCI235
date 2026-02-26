/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#pragma once
#include "rotation.hpp"

class eulerRotation : public Rotation
{
private:
  double roll_;
  double pitch_;
  double yaw_;

public:
  eulerRotation();

  eulerRotation(double roll, double pitch, double yaw);

  double getRoll() const;
  double getPitch() const;
  double getYaw() const;
};