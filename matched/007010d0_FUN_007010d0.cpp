// STATUS: 94.9% element copy order / struct layout of E32 still differs (last copy-order variant tried)

// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E32 { float a[4]; float c[3]; int tag; E32& operator=(const E32& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; a[0] = o.a[0]; a[1] = o.a[1]; a[2] = o.a[2]; a[3] = o.a[3]; return *this; } };
struct Arr32 {
  E32* data;
  int capacity;
  void AssignFrom(const E32* src, int n);
};

// FUNCTION: 007010d0
void Arr32::AssignFrom(const E32* src, int n) {
  if (n != capacity) {
    if (n > 0) {
      if (data) delete[] data;
      capacity = n;
      data = new (g_allocDesc) E32[n];
    } else {
      delete[] data;
      data = 0;
    }
  }
  for (int i = 0; i < capacity; i++) data[i] = src[i];
}
