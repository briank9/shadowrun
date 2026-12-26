// STATUS: MATCH
// Havok: zeroes 12 floats and the int/byte tail of a 0x51-byte struct in the original store order (barriers pin the order).
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears a record of 12 numbers and further values (Probably: the contact of a wheel).
// NAME: hkCollisionInfo_Reset_00b6c260
struct ZS {
  float f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
  int i30, i34;
  float f38, f3c, f40, f44, f48, f4c;
  unsigned char b50;
  void Reset();
};

#include <intrin.h>
// FUNCTION: 00b6c260
void ZS::Reset() {
  fc = 0.0f; f8 = 0.0f; f4 = 0.0f; f0 = 0.0f;
  f1c = 0.0f; f18 = 0.0f; f14 = 0.0f; f10 = 0.0f;
  f2c = 0.0f; f28 = 0.0f; f24 = 0.0f; f20 = 0.0f;
  f38 = 0.0f;
  { volatile unsigned char* q = &b50; *q = 0; }
  f3c = 0.0f;
  i30 = 0; _ReadWriteBarrier();
  f40 = 0.0f;
  i34 = 0; _ReadWriteBarrier();
  f44 = 0.0f; f48 = 0.0f; f4c = 0.0f;
}
