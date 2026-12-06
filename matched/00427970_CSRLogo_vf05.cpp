// STATUS: MATCH
// CSRLogo::vf05: thiscall-style (this unused), three stack args (ret 0xc); stores 1 through the third arg and returns 0.
struct CSRLogo {
  int vf05(int, int, int*);
};

// FUNCTION: 00427970
int CSRLogo::vf05(int, int, int* p) {
  *p = 1;
  return 0;
}
