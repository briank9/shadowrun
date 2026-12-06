// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::srGameType::vf30: __thiscall getter, loads the float at +0x2a8 onto the x87 stack.

struct srGameType {
  char pad_0[0x2a8];
  float field_2a8;
  float vf30();
};

// FUNCTION: 0075a330
float srGameType::vf30() {
  return field_2a8;
}
