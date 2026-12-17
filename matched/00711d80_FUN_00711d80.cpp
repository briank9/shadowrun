// STATUS: MATCH
void __cdecl Bad_Alloc_CtorHelper(int code, int a, int b);

// FUNCTION: 00711d80
void Alloc_CheckedCtorB(int a, int b) {
  Bad_Alloc_CtorHelper(0, a, b);
}
