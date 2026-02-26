/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#pragma once

#include <string>

class Rotation
{
protected:
  std::string type_;

public:
  Rotation(const std::string &type);

  std::string getType() const;

  virtual ~Rotation();
};