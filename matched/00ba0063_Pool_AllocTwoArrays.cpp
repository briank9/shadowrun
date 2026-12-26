// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gets the memory of a text table for a number of entries (12 bytes each for the keys, 4 for the values); 0 when memory is short.
// NAME: XuiStringMap_Reserve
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
