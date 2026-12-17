// STATUS: 0.0% original recomputes (end-begin)>>2 on both paths with push/pop ecx and a second copy of the element load; ours folds it to 25 bytes. Not found.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct VecP {
  char pad0[0x44];
  int* begin;
  int* end;
  int Back();
};

// FUNCTION: 00734740
int VecP::Back() {
  int* b = begin;
  if (!b) return 0;
  int n = end - b;
  if (n == 0) return 0;
  return b[n - 1];
}
