// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// sr::Biped::vf99: __thiscall getter, loads the double at +0x828 onto the x87 stack.

struct Biped {
  char pad_0[0x828];
  double field_828;
  double vf99();
};

// FUNCTION: 007bc6a0
double Biped::vf99() {
  return field_828;
}
