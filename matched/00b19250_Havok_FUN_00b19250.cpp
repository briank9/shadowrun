// STATUS: MATCH
// DOES: [Containers] Gives memory of an array back when it is more than twice as large as needed.
// NAME: hkArray_ReduceWhenSparse_00b19250
struct Vec8 {
  char pad_0[4];
  int count_4;
  unsigned cap_8;
  void Ensure(int n);
};

void __cdecl FUN_00a4dd00(Vec8* self, int a, int b, int c);

// FUNCTION: 00b19250
void Vec8::Ensure(int n) {
  if ((count_4 + n) * 2 > (int)(cap_8 & 0x3fffffff)) return;
  FUN_00a4dd00(this, 8, 0, 0);
}
