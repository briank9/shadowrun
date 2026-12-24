// STATUS: MATCH
// DOES: [Lights] Copies an array of 108-byte light probe records (3 colours with 9 values each).
// NAME: ShProbeArray_CopyFrom
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E108 { char pad_0[0x6c]; void operator=(const E108& o); };
struct ArrE { E108* data; int capacity;
  void Assign(const ArrE& o); };
// FUNCTION: 00705220
void ArrE::Assign(const ArrE& o) {
  int n = o.capacity;
  if (n > 0) {
    const E108* src = o.data;
    if (n != capacity) {
      if (data) delete[] data;
      capacity = n;
      data = new (g_allocDesc) E108[n];
    }
    for (int i = 0; i < capacity; i++) data[i] = src[i];
  } else if (data) {
    delete[] data;
    capacity = 0;
    data = 0;
  }
}
