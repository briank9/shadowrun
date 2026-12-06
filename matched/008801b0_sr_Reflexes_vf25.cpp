// STATUS: MATCH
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
