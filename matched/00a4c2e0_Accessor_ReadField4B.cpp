// STATUS: MATCH
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int ReadField4B();
};

// FUNCTION: 00a4c2e0
int Accessor::ReadField4B() {
  return field_4;
}
