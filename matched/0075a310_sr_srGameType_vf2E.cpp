// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::srGameType::vf2E: __thiscall getter, loads the float at +0x2a0 onto the x87 stack.

struct srGameType {
  char pad_0[0x2a0];
  float field_2a0;
  float vf2E();
};

// FUNCTION: 0075a310
float srGameType::vf2E() {
  return field_2a0;
}
