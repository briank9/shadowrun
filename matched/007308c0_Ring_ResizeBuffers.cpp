// STATUS: MATCH
// DOES: [Core] Sets the number of entries of a table that keeps a list of 4-byte entries for each number.
// NAME: KeyedDwordArrayTable_SetCount
// Ring_ResizeBuffers: Vec { count; reserved; Array<Inner> a; Array<int> b; }::SetCount(n)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E4 {
  int v;
  E4();                                                 // 0x539310
};

struct Inner {
  E4* data;
  int capacity;
  Inner();                                              // 0x72e7e0
  ~Inner();                                             // 0x72e6b0
  __forceinline Inner& operator=(const Inner& o) {
    if (this != &o) {
      int n = o.capacity;
      if (n > 0) {
        const E4* src = o.data;
        if (n != capacity) {
          if (data) delete[] data;
          capacity = n;
          data = new (g_allocDesc) E4[n];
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

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n, int keep) {
    if (n != capacity) {
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
        while (c) {
          --c;
          nd[c] = data[c];
        }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
    }
  }
};

struct Ring {
  int count;
  int reserved;
  Array<Inner> a;
  Array<int> b;
  void SetCount(int n); void Grow();
};

// FUNCTION: 007308c0
__forceinline void Ring::Grow() { b.Resize(reserved, count); a.Resize(reserved, count); }
void Ring::SetCount(int n) {
  if (n > reserved) reserved = n;
  if (n > a.capacity) Grow();
  count = n;
}
