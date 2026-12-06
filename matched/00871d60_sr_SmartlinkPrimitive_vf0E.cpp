// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::SmartlinkPrimitive::vf0E: __thiscall getter, loads the float at +0xc8 onto the x87 stack.

struct SmartlinkPrimitive {
  char pad_0[0xc8];
  float field_c8;
  float vf0E();
};

// FUNCTION: 00871d60
float SmartlinkPrimitive::vf0E() {
  return field_c8;
}
