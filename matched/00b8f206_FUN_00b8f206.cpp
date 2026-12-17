// STATUS: MATCH (automatch: twin of 00a50040)
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00b8f206
int Accessor::GetField4() {
  return field_4;
}
