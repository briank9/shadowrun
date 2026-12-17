// STATUS: 39.1% size-expression and null-check order variants did not reproduce lea/shl and the store order
extern void* g_mem;
void* __cdecl MemMalloc(void* mgr, unsigned int size);
struct Snd { int count; void* p4; void* p8;
  int Init(int n);
};
// FUNCTION: 00999ef0
int Snd::Init(int n) {
  if (n == 0) return 1;
  void* p = MemMalloc(g_mem, (n * 5) << 3);
  p4 = p;
  p8 = p;
  if (p == 0) return 2;
  count = n;
  return 1;
}
