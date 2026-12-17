// STATUS: MATCH
#include <string.h>
#pragma intrinsic(memset)
struct Hdr61 {
  unsigned char b0;
  unsigned char z[0x17];
  int f18;
  unsigned f1c;
  Hdr61* Init();
};
// FUNCTION: 00661010
Hdr61* Hdr61::Init() {
  b0 = 1;
  memset(z, 0, 8);
  f18 = 0;
  f1c = 0x80000000;
  return this;
}
