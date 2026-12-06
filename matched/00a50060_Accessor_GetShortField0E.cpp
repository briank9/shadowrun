// STATUS: MATCH
struct Accessor {
  char pad_0[0xe];
  short field_e;
  int GetShortField0E();
};

// FUNCTION: 00a50060
int Accessor::GetShortField0E() {
  return field_e;
}
