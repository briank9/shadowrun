// STATUS: MATCH (automatch: twin of 00b8bf12)
struct Getter {
  char pad_0[0x20];
  int field_20;
  int DwordAt0x20();
};

// FUNCTION: 00aa3f90
int Getter::DwordAt0x20() {
  return field_20;
}
