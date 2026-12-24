// STATUS: MATCH
// DOES: [Core] Copies an array of lists of 8-byte records, unless both are the same.
// NAME: NestedArray8_Copy
// Vec_AssignArrayOfPairs: Array<Array<E8>>::operator=(const&) - self-check, resize outer array of 8-byte inner
// arrays and copy-assign every inner array (inline Array<E8>::operator=). Sister of 00784860.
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
  Outer& operator=(const Outer& o);
};

// FUNCTION: 00786070
Outer& Outer::operator=(const Outer& o) {
  if (this != &o) {
    int n = o.capacity;
    if (n > 0) {
      const Inner* src = o.data;
      if (n != capacity) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Inner[n];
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
