// STATUS: MATCH
// Thiscall: returns 1 when the dword at +0 is >= 5 (unsigned): cmp [ecx],5; sbb eax,eax; add eax,1.
// FUNCTION: 00452650
struct Q5 {
  unsigned v;
  int Test();
};

int Q5::Test() {
  return v >= 5;
}
