// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gets the memory for an array of the given number of 40-byte entries; returns 1, or 2 when there is not enough.
// NAME: AkArray_Reserve40_00999ef0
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
