// STATUS: MATCH
// DOES: [Core] Sets the given bits in the first value.
// Thiscall with one stdcall-style argument: ORs the argument into the dword at +0.
// FUNCTION: 007a5ec0
struct S {
  unsigned f_0;
  void FUN_007a5ec0(unsigned v);
};

void S::FUN_007a5ec0(unsigned v) {
  f_0 |= v;
}
