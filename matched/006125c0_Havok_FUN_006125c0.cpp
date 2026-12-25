// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0 of the object and sets the 32-bit value at offset 4 of the object to zero.
struct S {
  unsigned int f_0;
  unsigned int f_4;
  void Havok_FUN_006125c0(unsigned int v);
};

// FUNCTION: 006125c0
void S::Havok_FUN_006125c0(unsigned int v) {
  f_0 = v;
  f_4 = 0;
}
