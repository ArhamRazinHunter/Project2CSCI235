/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#include "quaternionRotation.hpp"

quaternionRotation::quaternionRotation()
    : Rotation("QUATERNION"), w_(0.0), x_(0.0), y_(0.0), z_(0.0) {}

quaternionRotation::quaternionRotation(double w, double x, double y, double z)
    : Rotation("QUATERNION"), w_(w), x_(x), y_(y), z_(z) {}

double quaternionRotation::getW() const { return w_; }
double quaternionRotation::getX() const { return x_; }
double quaternionRotation::getY() const { return y_; }
double quaternionRotation::getZ() const { return z_; }