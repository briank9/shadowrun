// STATUS: MATCH
// Thiscall: returns (first dword of the object at +4) + 8.
// FUNCTION: 0085e3a0
struct Inner {
  char* head;
};
struct S {
  char pad_0[4];
  Inner* inner;
  char* FUN_0085e3a0();
};

char* S::FUN_0085e3a0() {
  return inner->head + 8;
}
