// STATUS: MATCH
// FUNCTION: 0060d4b0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Changes the number of rays in a group of rays and keeps the old ones.
// NAME: RayArray_ResizeKeep_0060d4b0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

typedef float hkReal;
struct __declspec(align(16)) V4 { hkReal x, y, z, w; V4() {} __forceinline void operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Hdl { int v; Hdl() {}  };
struct Rec { V4 pos; V4 nrm; unsigned char f20; int f24; int p[2]; int a, b; Hdl h; int q; Rec();
  Rec& operator=(const Rec& o) { pos = o.pos; nrm = o.nrm; f20 = o.f20; f24 = o.f24; a = o.a; b = o.b; h = o.h; return *this; } };

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

template<class T> void Array<T>::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        T* nd = new (g_allocDesc) T[n];
        if (data) {
            int c = n < capacity ? n : capacity;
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
