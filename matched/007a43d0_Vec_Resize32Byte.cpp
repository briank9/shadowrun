// STATUS: MATCH
// DOES: [Core] Makes an array of 24-byte records long enough for a given position.
// NAME: Array24_Grow_007a43d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Elem {
    int a, b;
    int pad[2];
    V4 p;
    Elem& operator=(const Elem& o) { a = o.a; b = o.b; p = o.p; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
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
    void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};
template struct Array<Elem>;

// FUNCTION: 007a43d0 ?Grow@?$Array@UElem@@@@QAEXH@Z
void big_872_anchor_007a43d0() {}
