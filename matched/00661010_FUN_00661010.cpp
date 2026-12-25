// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0 of the object to 1, sets the values at offsets 1 and 0x18 of the object to zero, sets the 32-bit value at offset 0x1c of the object to 0x80000000 and returns the object.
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
