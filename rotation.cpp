/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#include "rotation.hpp"

Rotation::Rotation(const std::string &type)
    : type_(type) {}

std::string Rotation::getType() const
{
  return type_;
}

Rotation::~Rotation() {}