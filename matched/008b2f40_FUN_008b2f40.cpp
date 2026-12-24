// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the length of an array of 8-byte values and keeps the content.
// NAME: Array8_Resize_008b2f40
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct A8 { __int64* data; int capacity;
  void ResizeKeep(int n, int keep); };
// FUNCTION: 008b2f40
void A8::ResizeKeep(int n, int keep) {
  if (n == capacity) return;
  if (n > 0) {
    __int64* nd = new (g_allocDesc) __int64[n];
    if (data) {
      int c = keep < capacity ? keep : capacity;
      while (c) { --c; nd[c] = data[c]; }
      delete[] data;
    }
    data = nd;
  } else {
    delete[] data;
    data = 0;
  }
  capacity = n;
}
