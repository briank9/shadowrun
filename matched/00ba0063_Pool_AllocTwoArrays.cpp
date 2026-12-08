// STATUS: MATCH
// FLAGS: /O1 /Gy
void* __stdcall Mem_AllocWithFloatConst(unsigned size);

struct Pool {
  void* a;
  void* b;
  int pad8;
  int count;
  int AllocTwoArrays(int n);
};

// FUNCTION: 00ba0063
int Pool::AllocTwoArrays(int n) {
  a = Mem_AllocWithFloatConst(n * 12);
  if (a == 0) return 0;
  b = Mem_AllocWithFloatConst(n << 2);
  if (b == 0) return 0;
  count = n;
  return 1;
}
