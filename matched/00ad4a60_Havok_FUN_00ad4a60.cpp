// STATUS: MATCH (automatch: twin of 006f4f80)
struct Obj {
  char pad_0[0x28];
  int field_28;
  int GetField28();
};

// FUNCTION: 00ad4a60
int Obj::GetField28() {
  return field_28;
}
