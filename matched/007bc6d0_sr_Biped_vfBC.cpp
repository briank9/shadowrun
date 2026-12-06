// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::Biped::vfBC: __thiscall getter, loads the double at +0xb90 onto the x87 stack.

struct Biped {
  char pad_0[0xb90];
  double field_b90;
  double vfBC();
};

// FUNCTION: 007bc6d0
double Biped::vfBC() {
  return field_b90;
}
