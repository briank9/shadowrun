// STATUS: MATCH
#include <math.h>
struct C {
  char pad_0[0x2c];
  float a;
  char pad_30[0xc];
  float b;
  float Mod();
};
// FUNCTION: 004b26d0
float C::Mod() {
  if (a >= b) return (float)fmod(a, b);
  return 0.0f;
}
