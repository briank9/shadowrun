// STATUS: MATCH (automatch: twin of 0069d3b0)
struct Obj {
  char pad_0[0xc];
  int field_c;
  void Havok_FUN_00a4a110();
};

// FUNCTION: 00a4a110
void Obj::Havok_FUN_00a4a110() {
  field_c += 1;
}
