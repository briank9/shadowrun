// STATUS: MATCH
// DOES: [Camera] Sets the number of entries of a camera path.
// NAME: CameraPathEntries_SetCount
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct H {
  unsigned h;
  void Assign(const H* p); // 0x49b540
};
struct Rec {
  H h0; bool b0; int v0;
  H h1; bool b1; int v1;
  Rec& operator=(const Rec& o) { h0.Assign(&o.h0); b0 = o.b0; v0 = o.v0; h1.Assign(&o.h1); b1 = o.b1; v1 = o.v1; return *this; }
  Rec();   // 0x8b31d0
  ~Rec();  // 0x4bf3c0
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

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n);
};

// FUNCTION: 008b3790 ?SetCount@?$Vec@URec@@@@QAEXH@Z
template<class T> void Vec<T>::SetCount(int n) { Reserve(n, count); count = n; }
template struct Vec<Rec>;
