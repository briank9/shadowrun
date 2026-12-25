// STATUS: MATCH
// DOES: [Game logic] Returns whether the step number at offset 0x68 has reached the value at offset 0x14; virtual function 26 of gaia::gaiaCinema.
struct gaiaCinema {
  char pad_0[0x14];
  unsigned int field_14;
  char pad_18[0x50];
  unsigned int field_68;
  bool vf1A();
};

// FUNCTION: 0058b7f0
bool gaiaCinema::vf1A() {
  return field_68 >= field_14;
}
