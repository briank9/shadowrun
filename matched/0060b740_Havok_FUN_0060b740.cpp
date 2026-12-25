// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Returns whether the 32-bit value at offset 0x60 of the object is not zero through the address in the first argument.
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
