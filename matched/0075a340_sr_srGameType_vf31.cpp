// STATUS: MATCH
// DOES: [Game modes] Returns the float at offset 0x2ac of the object; virtual function 49 of sr::srGameType and 4 more classes.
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
