// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies an array of 16-byte records.
// NAME: Array16_CopyFrom_0053b700
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct P4 { int a[4]; };
struct Arr4 {
  P4* data;
  int capacity;
  Arr4& operator=(const Arr4& o);
};
// FUNCTION: 0053b700
Arr4& Arr4::operator=(const Arr4& o) {
  if (this != &o) {
    int n = o.capacity;
    if (n > 0) {
      const P4* src = o.data;
      if (n != capacity) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) P4[n];
      }
      for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
      delete[] data;
      capacity = 0;
      data = 0;
    }
  }
  return *this;
}
