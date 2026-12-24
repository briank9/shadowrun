// STATUS: MATCH
// DOES: [Math] Tells whether a point lies in front of a viewer within given angles.
// NAME: gaia::ViewDirection::IsWithinAngles
#include <math.h>
#pragma intrinsic(fabs)
struct Physics {
  char pad[0x80];
  float clearance;
  float GetX();
  float GetY();
  bool CheckClearance(float, float);
};

// FUNCTION: 005f97a0
bool Physics::CheckClearance(float x, float y) {
  bool valid = true;
  if (x >= 0.0f) {
    if (clearance <= 0.0f)
      valid = false;
    else if (fabsf(GetX()) > x)
      valid = false;
  }
  if (y >= 0.0f) {
    if (clearance <= 0.0f)
      valid = false;
    else if (fabsf(GetY()) > y)
      valid = false;
  }
  return valid;
}
