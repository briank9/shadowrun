// STATUS: MATCH
// DOES: [Physics] Copies 4 bytes from +0x04 of the argument to +0x04 and returns the object.
// NAME: Havok_Obj_Init_00b6c2b0
struct W00b6c2b0 {
  char pad0[4];
  unsigned short a;
  unsigned short b;
  W00b6c2b0& operator=(const W00b6c2b0& o);
};

// FUNCTION: 00b6c2b0
W00b6c2b0& W00b6c2b0::operator=(const W00b6c2b0& o) {
  a = o.a;
  b = o.b;
  return *this;
}
