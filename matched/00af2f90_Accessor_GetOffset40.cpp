// STATUS: MATCH
// Cdecl: if the third argument is non-null, calls its (thiscall, no-arg) reset helper, then returns the argument plus 0x40.
struct Pool {
  void Reset();
};

// FUNCTION: 00af2f90
int __cdecl Accessor_GetOffset40(int a, int b, int p) {
  if (p != 0) {
    reinterpret_cast<Pool*>(p)->Reset();
  }
  return p + 0x40;
}
