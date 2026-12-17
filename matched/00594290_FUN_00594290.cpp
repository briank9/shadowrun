// STATUS: MATCH
struct S {
  unsigned short f_0[4];
  int FUN_00594290(int i);
};

// FUNCTION: 00594290
int S::FUN_00594290(int i) {
  return f_0[i] & 0xfff;
}
