// STATUS: MATCH
// DOES: [Magic] Switches the spell on: sets the flag at offset 0xba and clears the times at offsets 0x60 and 0x64, unless it is on already; virtual function 41 of sr::Magic and 7 more classes.
// sr::Resurrection::vf29: if flag +0xba is clear, set it and zero floats +0x60 and +0x64
struct Resurrection {
  char pad_0[0x60];
  float f60;
  float f64;
  char pad_68[0xba - 0x68];
  bool flag_ba;
  void vf29();
};

// FUNCTION: 00867060
void Resurrection::vf29() {
  if (flag_ba == false) {
    flag_ba = true;
    f60 = 0;
    f64 = 0;
  }
}
