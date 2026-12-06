// STATUS: MATCH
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
