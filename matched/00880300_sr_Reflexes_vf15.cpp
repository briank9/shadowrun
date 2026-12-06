// STATUS: MATCH
struct Reflexes {
  virtual void vf15(const int* p);
  char pad_4[0x24];
  int field_28;
};

// FUNCTION: 00880300
void Reflexes::vf15(const int* p) {
  if (p != 0) {
    field_28 = p[1];
    return;
  }
  field_28 = 0;
}
