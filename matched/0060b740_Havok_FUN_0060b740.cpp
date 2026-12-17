// STATUS: MATCH (returns the out pointer)
struct S {
  char pad_0[0x60];
  int f_60;
  bool* Havok_FUN_0060b740(bool* out);
};

// FUNCTION: 0060b740
bool* S::Havok_FUN_0060b740(bool* out) {
  *out = f_60 != 0;
  return out;
}
