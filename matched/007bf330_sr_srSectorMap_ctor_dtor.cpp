// STATUS: MATCH
// DOES: [Map] Destroys the map object of a level with its sectors, decals, tracers and lights.
// NAME: sr::srSectorMap::~srSectorMap
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();             // +0x1c
};
struct HandleEntry { VObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline VObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    VObj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace Adept {
struct SectorMap {
    SectorMap(int a);                   // 0x4cf010
    virtual ~SectorMap();               // 0x4d0750
    char pad4[0x190 - 4];
};
}

struct ListNode;
struct IdxList {                        // 0x10 bytes
    int al;
    ListNode* head;
    int size;
    int idx;
    ~IdxList();                         // 0x480fc0
    bool Empty();                       // 0x480980
    VObj* Front();                      // 0x480bd0
};

struct Vec2Init {                       // 0x18 bytes
    int x, y, z, w, e, f;
    void Reset();                       // 0x79ffe0
};

struct Quad {
    int a, b;
    void* c;
    int d;
    ~Quad() { if (c) Mem_FreeOrRelease(c, DAT_011e86d8); }
};
struct Single {
    int a;
    ~Single();                          // 0x40155f
};

namespace sr {
struct srSectorMap : Adept::SectorMap {
    IdxList list190;
    IdxList list1a0;
    Vec2Init v1b0;
    Vec2Init v1c8;
    Vec2Init v1e0;
    char byte_1f8;
    Quad q1fc;
    unsigned hRef_20c;
    Single s210;
    virtual ~srSectorMap();
    void Shutdown();                    // 0x7bee40
    void ReleaseHandle();               // 0x7bf2b0
};

// FUNCTION: 007bf330
srSectorMap::~srSectorMap()
{
    Shutdown();
    VObj* o = Resolve(&g_HandleTable[hRef_20c & 0xffff], hRef_20c);
    if (o)
        o->Release();
    while (!list190.Empty())
        list190.Front()->Release();
    ReleaseHandle();
    v1b0.Reset();
    v1c8.Reset();
    v1e0.Reset();
}
}
