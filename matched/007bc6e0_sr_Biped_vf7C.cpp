// STATUS: MATCH
// DOES: [Animation] Returns the float at offset 0xd30 of the object; virtual function 124 of sr::Biped and 1 more class.
// FLAGS: /O2 /Gy /EHsc
// sr::Biped::vf7C: __thiscall getter, loads the float at +0xd30 onto the x87 stack.

struct Biped {
  char pad_0[0xd30];
  float field_d30;
  float vf7C();
};

// FUNCTION: 007bc6e0
float Biped::vf7C() {
  return field_d30;
}
