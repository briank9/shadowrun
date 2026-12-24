// STATUS: MATCH
// DOES: [Core] Copies an array of 64-byte records.
// NAME: Array64_CopyFrom_0072aa30
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E64 { char pad_0[0x40]; void operator=(const E64& o); };
struct ArrF { E64* data; int capacity;
  void Assign(const ArrF& o); };
// FUNCTION: 0072aa30
void ArrF::Assign(const ArrF& o) {
  int n = o.capacity;
  if (n > 0) {
    const E64* src = o.data;
    if (n != capacity) {
      if (data) delete[] data;
      capacity = n;
      data = new (g_allocDesc) E64[n];
    }
    for (int i = 0; i < capacity; i++) data[i] = src[i];
  } else if (data) {
    delete[] data;
    capacity = 0;
    data = 0;
  }
}
