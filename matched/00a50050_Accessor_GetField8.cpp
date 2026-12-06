// STATUS: MATCH
struct Accessor {
  char pad_0[0x8];
  int field_8;
  int GetField8();
};

// FUNCTION: 00a50050
int Accessor::GetField8() {
  return field_8;
}
