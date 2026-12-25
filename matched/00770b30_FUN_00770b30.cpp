// STATUS: MATCH (automatch: twin of 00750990)
// DOES: [Shared] Returns the 8-byte value at offset 0x200 of the object.
// FLAGS: /O2 /Gy /EHsc
// sr::srGameType::vf4B: __thiscall getter, loads the 8-byte double at +0x200 onto the x87 stack.

struct srGameType {
  char pad_0[0x200];
  double field_200;
  double vf4B();
};

// FUNCTION: 00770b30
double srGameType::vf4B() {
  return field_200;
}
