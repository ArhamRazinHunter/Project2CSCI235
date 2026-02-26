/*
Arham Rahman Razin
02/25/26
Project 2
ARHAM.RAZIN19@myhunter.cuny.edu
*/

#include "rotation.hpp"

class quaternionRotation : public Rotation
{
private:
  double w_;
  double x_;
  double y_;
  double z_;

public:
  quaternionRotation();
  quaternionRotation(double w, double x, double y, double z);

  double getW() const;
  double getX() const;
  double getY() const;
  double getZ() const;
};