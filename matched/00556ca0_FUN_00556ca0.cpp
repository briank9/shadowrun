// STATUS: MATCH
struct S {
  char pad_0[0x2e0];
  unsigned int* f_2e0;
  unsigned int FUN_00556ca0(int i);
};

// FUNCTION: 00556ca0
unsigned int S::FUN_00556ca0(int i) {
  return f_2e0[i];
}
