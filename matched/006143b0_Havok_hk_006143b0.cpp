// STATUS: MATCH
// DOES: [Physics] Sets the number of physics bodies of a skeleton.
// NAME: Havok::SkeletonGlue::SetBodyCount
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }


template<class T> struct Array {
  T* data;
  int capacity;
  T& operator[](int i) { return data[i]; }
  __forceinline void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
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

struct Vec4 {
  int count;
  int reserved;
  Array<int> refs;
  Array<int> ids;
  __forceinline void Reserve(int n) {
    if (n > reserved) reserved = n;
    if (n > refs.capacity) {
      ids.ResizeKeep(reserved, count);
      refs.ResizeKeep(reserved, count);
    }
  }
  void GrowAndAssign(int n);
};

// FUNCTION: 006143b0
void Vec4::GrowAndAssign(int n)
{
  Reserve(n);
  count = n;
}
