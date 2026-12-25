// STATUS: MATCH
// DOES: [Tech] Returns whether the float at offset 0x3c is zero; virtual function 36 of sr::Tech and 8 more classes.
struct AntiMagicTech {
  virtual int vf24();
  char pad_4[0x38];
  float field_3c;
};

// FUNCTION: 00880190
int AntiMagicTech::vf24() {
  if (field_3c == 0.0f) {
    return 1;
  }
  return 0;
}
