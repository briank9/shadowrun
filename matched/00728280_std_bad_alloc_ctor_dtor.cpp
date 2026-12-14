// STATUS: 97.4% only the scissor-inset block differs (original keeps h in edx, computes x+1 into ebx before x+w-2; ours hoists y and puts h in ebx)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_allocHeap;                             // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
extern void* g_snapHeap;                              // 0x01942e4c
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct HeapTag { int x; };
extern HeapTag g_tag;
inline void* operator new[](unsigned int n, HeapTag&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tag) T[n];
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
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int i = count; Reserve(i + 1, i); count = i + 1; arr.data[i] = v; return i; }
};

struct ShadowSnapshot {
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_snapHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    ShadowSnapshot(int a, int b, int c, int d, int e) throw();
    char pad[0x300];
};

struct Canvas {
    char pad_0[0x10];
    int layer;
    int pad_14;
    ShadowSnapshot* snapshot;
};
Canvas* Canvas_Create(int tag);                       // 0x00543400

struct Rect { int x, y, w, h; };
struct LayerRec { char pad_0[0x5c]; Rect r; char pad_6c[0xa0 - 0x6c]; };
struct LayerTable { int pad_0[2]; LayerRec* recs; };
extern LayerTable* g_layerTable;                      // 0x01279898

struct IRect { int l, t, r, b; IRect(int a, int bb, int c, int d) : l(a), t(bb), r(c), b(d) {} };
struct Matrix34 { float m[12]; };
extern const float g_one;
extern const float g_zero;

struct ShadowCamera {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void SetTransform(const Matrix34* m);
    char pad_4[0x18c - 4];
    int vpX, vpY, vpW, vpH;
    float vpMinZ, vpMaxZ;
    char pad_1a4[0x1f0 - 0x1a4];
    IRect sc;
    char pad_200[0x44c - 0x200];
    bool hasScissor;
    __forceinline void SetViewport(int ax, int ay, int aw, int ah) {
        vpX = ax; vpY = ay; vpW = aw; vpH = ah; vpMinZ = 0.0f; vpMaxZ = 1.0f;
        UpdateViewport();
        hasScissor = false;
        if (vpW >= 2 && vpH >= 2) {
            int x = vpX;
            int l = x + 1;
            int r = x + vpW - 2;
            int y = vpY;
            sc.r = r;
            sc.l = l;
            sc.t = y + 1;
            sc.b = y + vpH - 2;
            hasScissor = true;
        } else {
            hasScissor = false;
        }
    }
    void SetCanvas(Canvas* c);                        // 0x0053d0a0
    void UpdateViewport();                            // 0x0040110e
    void SetupOrtho(float a, float b, float c, float d, int e); // 0x0053e3a0
};
ShadowCamera* sr_ShadowCamera_ctor_dtor(int tag);     // 0x008bd860

struct ShadowMgr {
    char pad_0[0x2c];
    Vec<Canvas*> canvases;
};
extern ShadowMgr* g_shadowMgr;                        // 0x01277b7c
extern int g_numShadowCanvases;                       // 0x01101278

// FUNCTION: 00728280
void Shadow_CreateCanvases() {
    ShadowMgr* mgr = g_shadowMgr;
    for (int i = mgr->canvases.count; i < g_numShadowCanvases; i++) {
        Canvas* c = Canvas_Create(4);
        c->layer = i + 0x27;
        c->snapshot = new ShadowSnapshot(0x10, 0x80, 0x100, 0x800, 0x200);
        mgr->canvases.PushBack(c);
        ShadowCamera* cam = sr_ShadowCamera_ctor_dtor(4);
        cam->SetCanvas(c);
        LayerRec& rec = g_layerTable->recs[c->layer];
        cam->SetViewport(rec.r.x, rec.r.y, rec.r.w, rec.r.h);
        cam->SetupOrtho(-1.0f, 1.0f, 2.0f, 2.0f, 0);
        __declspec(align(16)) Matrix34 m;
        m.m[0] = g_one;  m.m[1] = g_zero; m.m[2] = g_zero;
        m.m[3] = g_zero; m.m[4] = g_one;  m.m[5] = g_zero;
        m.m[6] = g_zero; m.m[7] = g_zero; m.m[8] = g_one;
        m.m[9] = g_zero; m.m[10] = g_zero; m.m[11] = g_zero;
        cam->SetTransform(&m);
    }
}
