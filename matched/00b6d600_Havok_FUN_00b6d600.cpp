// STATUS: MATCH
// DOES: [Physics] Copies 4 bytes from +0x04 of the argument to +0x04 and returns the object.
// NAME: Havok_Obj_Init_00b6d600
struct W00b6d600 {
  char pad0[4];
  unsigned short a;
  unsigned short b;
  W00b6d600& operator=(const W00b6d600& o);
};

// FUNCTION: 00b6d600
W00b6d600& W00b6d600::operator=(const W00b6d600& o) {
  a = o.a;
  b = o.b;
  return *this;
}
