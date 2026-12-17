// STATUS: MATCH
// Thiscall: returns 1 when the dword at +0 is >= 0x16 (unsigned): cmp [ecx],0x16; sbb eax,eax; add eax,1.
// FUNCTION: 004106b0
struct Q16 {
  unsigned v;
  int Test();
};

int Q16::Test() {
  return v >= 0x16;
}
