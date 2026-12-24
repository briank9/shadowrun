// STATUS: MATCH
// DOES: [Physics] Changes the number of collectors that keep the nearest hits of a group of rays.
// NAME: ClosestHitArray_Resize_0060dc70
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct __declspec(align(16)) M {
    int d[20];
    M& operator=(const M& o);                         // 0x0060d2e0
};
struct In { M m; int a; };
struct B {
    float f;
    virtual void v0();
    virtual ~B();
};
struct E : B {
    In in;
    int b;
    E();                                              // 0x0060b8f0
    virtual ~E();                                     // 0x0060b920
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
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
    void SetSize(int n) { Resize(n); }
};
template struct Array<E>;
// FUNCTION: 0060dc70 ?SetSize@?$Array@UE@@@@QAEXH@Z
void anchor_0060dc70() {}
