// STATUS: MATCH
struct Accessor {
  char pad_0[0x8];
  int field_8;
  int GetField8B();
};

// FUNCTION: 00a50cd0
int Accessor::GetField8B() {
  return field_8;
}
