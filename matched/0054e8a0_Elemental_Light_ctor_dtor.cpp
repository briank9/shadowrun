// STATUS: MATCH
// DOES: [Lights] Destroys a light.
// NAME: Elemental::Light::~Light
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                              // 0x11e86d8

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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

struct Ref {
    unsigned h;
    void ReleaseEntry();    // 0x40155f
    ~Ref() { ReleaseEntry(); }
    __forceinline void Clear() {
        RcObj* p = (RcObj*)ResolveMid(&g_HandleTable[h & 0xffff], h);
        if (p) p->Release();
        h = 0;
    }
};

struct TargetHandle {
    unsigned h;
    Target* Resolve();       // 0x548560
    __forceinline bool IsValid() const {
        return ResolveMid(&g_HandleTable[h & 0xffff], h) != 0;
    }
};

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct Entry402cf0 { int data[2]; ~Entry402cf0(); };
template<class T> struct Array {
    T* data;
    int count;
    ~Array() { if (data) delete[] data; }
};
struct Queue { void DrainItems(); };
namespace Elemental {
struct Base {
    virtual ~Base();        // 0x565ae0
    int pad_4[4];
    Queue queue;
    char pad_15[0x1f4-0x15];
};
struct Light : Base {
    Array<WS> names;
    Array<int> first;
    Array<int> second;
    Array<Entry402cf0> entries;
    char pad_214[0x4b0-0x214];
    Ref refA, refB, refC;   // +0x4b0, +0x4b4, +0x4b8
    TargetHandle target;
    WS nameA, nameB, nameC;
    char pad_4cc[0x528-0x4cc];
    Array<int> data;
    char pad_530[0x558-0x530];
    Ref refD;               // +0x558
    char pad_55c[0x570-0x55c];
    virtual ~Light();
};

// FUNCTION: 0054e8a0 ??1Light@Elemental@@UAE@XZ
Light::~Light()
{
    refA.Clear();
    refB.Clear();
    refD.Clear();
    refC.Clear();
    if (target.IsValid()) {
        target.Resolve()->Release();
        target.h = 0;
    }
    queue.DrainItems();
}
}
