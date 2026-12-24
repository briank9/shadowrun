// STATUS: MATCH
// DOES: [Core] Copies an array of 8-byte entries.
// NAME: Array8_CopyFrom_00511b40
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 {
  int a, b;
  E8();                                                 // 0x409360
};

struct Arr8 {
  E8* data;
  int capacity;
  void Assign(const Arr8& o);
};

// FUNCTION: 00511b40
void Arr8::Assign(const Arr8& o) {
  int n = o.capacity;
  if (n > 0) {
    const E8* src = o.data;
    if (n != capacity) {
      if (data) delete[] data;
      capacity = n;
      data = new (g_allocDesc) E8[n];
    }
    for (int i = 0; i < capacity; i++) data[i] = src[i];
  } else if (data) {
    delete[] data;
    capacity = 0;
    data = 0;
  }
}
