// STATUS: MATCH (unlisted_4699)
// DOES: [Core] Returns a protected 32-bit value from a buffer of the LIVE library (function 5020 of xlive.dll).
// thiscall: calls a stdcall helper(f4, f8, &out) and returns the out value.
void __stdcall Helper_00bbb572(int a, int b, int* out);
struct O {
  char pad_0[4];
  int f4;
  int f8;
  int Get();
};

// FUNCTION: 008628b0
int O::Get() {
  int r;
  Helper_00bbb572(f4, f8, &r);
  return r;
}
