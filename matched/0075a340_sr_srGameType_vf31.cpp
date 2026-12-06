// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::srGameType::vf31: __thiscall getter, loads the float at +0x2ac onto the x87 stack.

struct srGameType {
  char pad_0[0x2ac];
  float field_2ac;
  float vf31();
};

// FUNCTION: 0075a340
float srGameType::vf31() {
  return field_2ac;
}
