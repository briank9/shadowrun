// STATUS: MATCH
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00a50040
int Accessor::GetField4() {
  return field_4;
}
