#include "FK.h"

#include "math.h"
using namespace BLA;

BLA::Matrix<4, 4> FK::createDHMatrix(float tetha, float alfa, float r,
                                     float d) {
  float radTetha = radians(tetha);
  float radAlfa = radians(alfa);
  // clang-format off
  BLA::Matrix<4, 4> A = {
    cos(radTetha), -sin(radTetha)*cos(radAlfa), sin(radTetha)*sin(radAlfa), r*cos(radTetha), 
    sin(radTetha), cos(radTetha)*cos(radAlfa), -cos(radTetha)*sin(radAlfa), r*sin(radTetha), 
    0, sin(radAlfa), cos(radAlfa), d, 
    0, 0, 0, 1
  };

  // clang-format on
  return A;
}
