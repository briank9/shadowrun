// STATUS: MATCH
// NAME: sr::Tech::Condemn
// DOES: [Tech] Stores a reference to an object at offset 0x28: the number at offset 4 of the given object, or zero when there is none; virtual function 21 (Condemn) of sr::Tech and 8 more classes.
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
