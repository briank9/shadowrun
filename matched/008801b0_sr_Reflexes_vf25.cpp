// STATUS: MATCH
// DOES: [Tech] Returns whether the float at offset 0x40 is zero; virtual function 37 of sr::Tech and 10 more classes.
struct Reflexes {
  virtual int vf25();
  char pad_4[0x3c];
  float field_40;
};

// FUNCTION: 008801b0
int Reflexes::vf25() {
  if (field_40 == 0.0f) {
    return 1;
  }
  return 0;
}
