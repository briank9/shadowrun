// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::Biped::vf81: __thiscall getter, loads the float at +0x8ac onto the x87 stack.

struct Biped {
  char pad_0[0x8ac];
  float field_8ac;
  float vf81();
};

// FUNCTION: 007bc6c0
float Biped::vf81() {
  return field_8ac;
}
