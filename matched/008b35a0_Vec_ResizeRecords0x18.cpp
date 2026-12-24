// STATUS: MATCH
// DOES: [Camera] Changes the room for entries of a camera path and keeps the content.
// NAME: CameraPathEntries_Resize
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
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 008b35a0
template<class T> void Array<T>::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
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
template struct Array<Rec>;
