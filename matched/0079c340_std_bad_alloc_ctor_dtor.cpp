// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Input] Constructor of the controls of a player: standard sensitivities, speed-up and zoom values.
// NAME: sr::ControlsManager::ControlsManager
// sr::ControlsManager constructor (0x79c340): base ctor, zeroed members, two Pair members, then default tuning values
// (aim angle tables, sensitivity curves) and three game Array resizes.
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;                                   // 0x011e86d8
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                          // 0x011e86e0

inline void* operator new[](unsigned int n, AllocDesc& d)
{
    void* p = Mem_AllocWithTlsHeap(n, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array();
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
};

struct WS { char* s; WS() : s(0) {} ~WS(); };
struct Hnd { unsigned h; Hnd() : h(0) {} };
struct E2 { int v; };
struct WElem { int v; };
struct V2 { float x, y; };
struct Curve { int type; float a; V2 b; V2 c; V2 d; };
struct Poly;
struct Ctl;

template<> __forceinline void Array<Curve>::Resize(int n) {
    typedef Curve T;
    if (n == capacity) return;
    if (n > 0) {
        T* nd = new (g_allocDesc) T[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c) { --c; (nd ? nd : nd)[c] = data[c]; }
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
struct Pair {
    int d[5];
    Pair(int n, float v);
    ~Pair();
};

struct Aim {
    float a[10];
    float b[10];
    __forceinline void Init() {
        a[0] = 1.3962634f;
        b[0] = 0.6981317f;
        a[1] = 1.7453293f;
        b[1] = 0.87266463f;
        a[2] = 2.0943952f;
        b[2] = 1.0471976f;
        a[3] = 2.443461f;
        b[3] = 1.2217305f;
        a[4] = 2.7925267f;
        b[4] = 1.3962634f;
        a[5] = 3.1415927f;
        b[5] = 1.5707964f;
        a[6] = 3.4906585f;
        b[6] = 1.7453293f;
        a[7] = 3.8397243f;
        b[7] = 1.9198622f;
        a[8] = 4.1887903f;
        b[8] = 2.0943952f;
        a[9] = 4.537856f;
        b[9] = 2.268928f;
    }
};

struct Base {
    int b4, b8;
    Base(int x);
    virtual ~Base();
};

namespace sr {
struct ControlsManager : Base {
    WS name;            // 0xc
    int f10;
    Array<float> a14;   // 0x14
    float f1c;
    Hnd handle;         // 0x20
    int f24, f28;
    Poly* p[13];        // 0x2c
    float f60[12];      // 0x60
    bool b90, b91, b92, b93;
    Array<E2> a94;      // 0x94
    Array<WElem> a9c;   // 0x9c
    Ctl* ca4;
    Ctl* ca8;
    Ctl* cac;
    Array<V2> ab0;      // 0xb0
    Array<Curve> ab8;   // 0xb8
    float fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8;
    bool bec, bed, bee, bef;
    float ff0;
    Pair pf4;           // 0xf4
    Pair p108;          // 0x108
    Aim aim;            // 0x11c
    float f16c, f170, f174, f178;
    int i17c, i180, i184, i188;
    float f18c, f190, f194, f198, f19c, f1a0;
    int i1a4;
    bool b1a8;
    int i1ac;
    float f1b0;
    int i1b4;
    bool b1b8;
    ControlsManager(int x);
    virtual ~ControlsManager();
};

// FUNCTION: 0079c340
ControlsManager::ControlsManager(int x)
    : Base(x), f10(0), pf4(2, 0.0f), p108(2, 0.0f)
{
    f1c = 0.0f;
    b1a8 = false;
    i1a4 = 0;
    f60[0] = 1.0f;
    f60[1] = 1.0f;
    f60[2] = 1.0f;
    f60[3] = 1.0f;
    f60[4] = 1.0f;
    f60[5] = 1.0f;
    f60[6] = 1.0f;
    f60[7] = 1.0f;
    f60[8] = 1.0f;
    f60[9] = 1.0f;
    f60[10] = 1.0f;
    f60[11] = 1.0f;
    *(volatile int*)&i1b4 = 0;
    b90 = true;
    b91 = false;
    b92 = false;
    bee = false;
    cac = 0;
    ca4 = 0;
    ca8 = 0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;

    ab0.Resize(4);
    ab0.data[0].x = 0.3f;
    ab0.data[0].y = 0.9f;
    ab0.data[1].x = 0.3f;
    ab0.data[1].y = 0.9f;
    ab0.data[1].x = 0.1f;
    ab0.data[1].y = 0.9f;
    ab0.data[3].x = 0.0f;
    ab0.data[3].y = 0.4f;

    ab8.Resize(93);
    for (int i = 0; i < 93; i++) {
        ab8.data[i].type = 1;
        ab8.data[i].a = 0.0f;
        ab8.data[i].b.x = 0.6f;
        ab8.data[i].b.y = 0.6f;
        ab8.data[i].d.x = 0.2f;
        ab8.data[i].d.y = 0.2f;
        ab8.data[i].c.x = 0.6f;
        ab8.data[i].c.y = 0.6f;
    }

    fc0 = 3.0f;
    fc4 = 2.0f;
    fc8 = 3.0f;
    fcc = 1.0f;
    fd0 = 0.0f;
    fd8 = 0.0f;
    bec = false;
    fd4 = 0.0f;
    fe4 = 0.0f;

    a14.Resize(2);
    a14.data[0] = 1.0f;
    a14.data[1] = 1.0f;

    f194 = 1.0f;
    f198 = 1.0f;
    f1a0 = 0.25f;
    f18c = 0.6f;
    f190 = 0.7f;
    f19c = 0.5f;
    i1ac = 0;
    b93 = false;
    bed = false;
    b1b8 = false;
    f1b0 = 0.0f;
    f28 = -1;
    f24 = -1;
    aim.Init();
    f16c = 10.0f;
    i184 = 50;
    i188 = 50;
    f170 = 55.0f;
    f174 = 0.5f;
    f178 = 0.5f;
    i17c = 2;
    i180 = 2;
    ff0 = 0.0f;
    bef = false;
}
}
