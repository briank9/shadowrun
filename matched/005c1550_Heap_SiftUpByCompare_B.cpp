// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
typedef bool (__cdecl *CmpFn)(int a, int b);
// FUNCTION: 005c1550
void __cdecl Heap_SiftUp(int* first, int hole, int top, int val, CmpFn cmp) {
  int idx = (hole - 1) / 2;
  while (top < hole && cmp(first[idx], val)) {
    first[hole] = first[idx];
    hole = idx;
    idx = (hole - 1) / 2;
  }
  first[hole] = val;
}
