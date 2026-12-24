// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Resizes an array of 8-byte records and keeps the old contents.
// NAME: Array8_Resize_00797e80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct A8 { __int64* data; int capacity;
  void Resize(int n); };
// FUNCTION: 00797e80
void A8::Resize(int n) {
  if (n == capacity) return;
  if (n > 0) {
    __int64* nd = new (g_allocDesc) __int64[n];
    if (data) {
      int c = n < capacity ? n : capacity;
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
