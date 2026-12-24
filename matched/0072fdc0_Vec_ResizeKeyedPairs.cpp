// STATUS: MATCH
// DOES: [Core] Resizes an array of lists with 8-byte entries and keeps the old contents.
// NAME: ListOfArray8_Resize
// Vec_ResizeKeyedPairs: Array<Array<E8>>::Resize(n, keep) - game custom array template.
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

struct Inner {
  E8* data;
  int capacity;
  Inner();                                              // 0x4e62c0
  ~Inner();                                             // 0x4e62d0
  __forceinline Inner& operator=(const Inner& o) {
    if (this != &o) {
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
    return *this;
  }
};

struct Outer {
  Inner* data;
  int capacity;
  void Resize(int n, int keep);
};

// FUNCTION: 0072fdc0
void Outer::Resize(int n, int keep) {
  if (n == capacity) return;
  if (n > 0) {
    Inner* nd = new (g_allocDesc) Inner[n];
    if (data) {
      int c = keep < capacity ? keep : capacity;
      while (c) {
        --c;
        nd[c] = data[c];
      }
      delete[] data;
    }
    capacity = n;
    data = nd;
  } else {
    delete[] data;
    data = 0;
    capacity = n;
  }
}
