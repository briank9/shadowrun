// STATUS: MATCH
// DOES: [Shared] Sets the 32-bit value at offset 0 of the third argument to 1 and returns zero.
// CSRLogo::vf05: thiscall-style (this unused), three stack args (ret 0xc); stores 1 through the third arg and returns 0.
struct CSRLogo {
  int vf05(int, int, int*);
};

// FUNCTION: 0043e5f0
int CSRLogo::vf05(int, int, int* p) {
  *p = 1;
  return 0;
}
