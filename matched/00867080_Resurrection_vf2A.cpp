// STATUS: MATCH
// DOES: [Magic] Switches the spell off: clears the flag at offset 0xba and the times at offsets 0x60 and 0x64, if it is on; virtual function 42 of sr::Magic and 7 more classes.
// sr::Resurrection::vf2A: if flag +0xba is set, clear it and zero floats +0x60 and +0x64
struct Resurrection {
  char pad_0[0x60];
  float f60;
  float f64;
  char pad_68[0xba - 0x68];
  bool flag_ba;
  void vf2A();
};

// FUNCTION: 00867080
void Resurrection::vf2A() {
  if (flag_ba) {
    flag_ba = false;
    f60 = 0;
    f64 = 0;
  }
}
