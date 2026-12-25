// STATUS: MATCH
// DOES: [Core] Sets the start values of a large record of about 182,000 bytes: 1 at its start, zero in its table at offset 0x2c6f8.
#include <string.h>
#pragma intrinsic(memcpy)
struct Big4094 {
  int f0;
  char p1[0x1fa44 - 4];
  int fa44;
  char p2[0x2c6f8 - 0x1fa44 - 4];
  int ar[0x64];
  char p3[0x190];
  int fa18;
  Big4094* Init();
};
// FUNCTION: 004094c0
Big4094* Big4094::Init() {
  { int& q = f0; q = 1; }
  int* p = ar;
  p[0] = 0;
  p[1] = 0;
  memcpy(p + 2, p, 0x62 * 4);
  fa44 = 0;
  fa18 = 0;
  return this;
}
