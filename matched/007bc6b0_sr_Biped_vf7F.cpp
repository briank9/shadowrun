// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::Biped::vf7F: __thiscall getter, loads the float at +0x8a0 onto the x87 stack.

struct Biped {
  char pad_0[0x8a0];
  float field_8a0;
  float vf7F();
};

// FUNCTION: 007bc6b0
float Biped::vf7F() {
  return field_8a0;
}
