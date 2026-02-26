/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#include <iostream>
#include "Vector3D.hpp"
#include "rotation.hpp"
#include "eulerRotation.hpp"
#include "axisAngleRotation.hpp"
#include "quaternionRotation.hpp"

int main()
{
  eulerRotation e(45.0, 30.0, 60.0);
  std::cout << "Type: " << e.getType() << std::endl;
  std::cout << "Roll: " << e.getRoll() << std::endl;

  Vector3D axis(1.0, 0.0, 0.0);
  axisAngleRotation a(axis, 90.0);
  std::cout << "Type: " << a.getType() << std::endl;

  quaternionRotation q(1.0, 0.0, 0.0, 0.0);
  std::cout << "Type: " << q.getType() << std::endl;

  return 0;
}