// STATUS: MATCH
// DOES: [Math] Returns the length whose square is at offset 0xc; works out the square root only once and keeps it at offset 8.
#include <math.h>
#pragma intrinsic(sqrt)

struct Vec {
  char pad_0[8];
  float cached;
  float sq;
  char pad_1[0xe];
  char valid;
  float GetCachedLength();
};

// FUNCTION: 005cea10
float Vec::GetCachedLength() {
  if (valid != 0) return cached;
  float r = (float)sqrt((double)sq);
  cached = r;
  valid = 1;
  return r;
}
