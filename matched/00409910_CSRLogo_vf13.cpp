// STATUS: MATCH
struct CSRLogo {
  char pad_4[0x4c];
  bool field_50;
  virtual void vf13();
};

// FUNCTION: 00409910
void CSRLogo::vf13() {
  field_50 = true;
}
