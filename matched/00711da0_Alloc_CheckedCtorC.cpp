// STATUS: MATCH
// Same shape as Wrap_CtorSize8, with the constant 3 as the first argument of the bad_alloc ctor helper.
void __cdecl Bad_Alloc_CtorHelper(int code, int a, int b);

// FUNCTION: 00711da0
void Alloc_CheckedCtorC(int a, int b) {
  Bad_Alloc_CtorHelper(3, a, b);
}
