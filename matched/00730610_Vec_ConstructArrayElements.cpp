// STATUS: MATCH
// DOES: [Core] Sets the number of entries of a table that keeps a list of 8-byte entries for each number.
// NAME: KeyedArray8Table_SetCount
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

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
    }
};

struct VecX {
    int count;
    int reserved;
    Array<Inner> arr;
    Array<int> idx;
    void SetCount(int n);
};

// FUNCTION: 00730610
void VecX::SetCount(int n)
{
    if (n > reserved) reserved = n;
    if (n > arr.capacity) {
        idx.ResizeKeep(reserved, count);
        arr.ResizeKeep(reserved, count);
    }
    count = n;
}
