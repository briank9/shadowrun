// STATUS: MATCH
// DOES: [Data] Destroys a set of filters.
// NAME: Adept::FilterSet::~FilterSet
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Releasable {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
struct HandleEntry { Releasable* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Releasable* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Releasable* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Buf {
    unsigned* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

namespace Adept {
struct FilterBase {
    int f4, f8;
    virtual ~FilterBase();                                 // 0x46dee0
};
struct FilterSet : FilterBase {
    Buf handles;                                           // +0x0c
    int count;                                             // +0x10
    virtual ~FilterSet();
};
}

// FUNCTION: 0050e3e0
Adept::FilterSet::~FilterSet() {
    for (int i = 0; i < count; i++) {
        unsigned* ph = &handles.p[i];
        Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Release();
    }
}
