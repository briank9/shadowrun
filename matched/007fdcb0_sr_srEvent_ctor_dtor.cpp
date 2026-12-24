// STATUS: MATCH
// DOES: [Effects] Destroys a running effect and lets go of everything that belongs to it.
// NAME: sr::srEvent::~srEvent
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                              // 0x11e86d8

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Iface { virtual void v0(); virtual void Release(); };
struct Elem {                                     // 12 bytes, dtor 0x7b1770
    char owned;
    Iface* iface;
    void* handle;
    ~Elem();
};

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();                       // 0x1c
};

struct RcObj {
    char pad_0[0xc];
    long rc;                                      // 0xc
    void Destroy();                               // 0x46d8c0
    void Release() { long r = InterlockedDecrement(&rc); if (r == 0) Destroy(); }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct ElemArray {
    Elem* data;
    ~ElemArray() { delete[] data; }
};
struct RcHandle {
    unsigned h;
    ~RcHandle() {
        RcObj* o = (RcObj*)ResolveMid(&g_HandleTable[h & 0xffff], h);
        if (o)
            o->Release();
    }
};
struct HandleArray {
    unsigned* data;
    int count;
    ~HandleArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace PixelStorm {
struct Event {
    virtual ~Event();
    char pad_4[0x22c];
};
}

namespace sr {
struct srEvent : PixelStorm::Event {
    ElemArray elems;                              // 0x230
    char pad_234[0x27c - 0x234];
    float f27c;                                   // 0x27c
    char pad_280[0x288 - 0x280];
    Target* target;                               // 0x288
    int pad_28c;
    void* buf;                                    // 0x290
    RcHandle ref;                                 // 0x294
    HandleArray handles;                          // 0x298
    virtual ~srEvent();
};

// FUNCTION: 007fdcb0
srEvent::~srEvent()
{
    int n = handles.count;
    for (int i = 0; i < n; i++) {
        unsigned* ph = &handles.data[i];
        Target* t = (Target*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
        if (t)
            t->Release();
    }
    if (target)
        target->Release();
    target = 0;
    f27c = 0.0f;
    if (buf)
        Mem_FreeOrRelease(buf, g_heap);
}
}
