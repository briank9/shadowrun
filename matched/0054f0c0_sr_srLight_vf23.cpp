// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Copies a light, into a new light or into a given one.
// NAME: Elemental::Light::Clone
// Copy a light into an existing destination or a newly allocated light.
// Reconnect unresolved resources and copy the optional light shaft separately.
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() throw();
  ~WS();
  __forceinline WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(Rc());
    s = o.s;
    if (s) {
        long* ref = Rc();
        InterlockedIncrement(ref);
    }
    return *this;
  }
};

struct Mat34 { float m[36]; Mat34& operator=(const Mat34& o); };
struct HRef { unsigned h; HRef& operator=(const HRef& o); };

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int, void*);
__forceinline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, DAT_011e86d8); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<class T> struct Array {
    T* data;
    int count;
    static __forceinline T* Allocate(int n) { return new (g_allocDesc) T[n]; }
    __forceinline void Resize(int n) {
        if (n == count) return;
        if (n > 0) {
            T* fresh = Allocate(n);
            if (data) {
                int c = n < count ? n : count;
                while (c) {
                    --c;
                    fresh[c] = data[c];
                }
                delete[] data;
            }
            data = fresh;
        } else {
            delete[] data;
            data = 0;
        }
        count = n;
    }
};
void* __cdecl AllocateBytes(unsigned size, AllocDesc& desc);
template<> __forceinline unsigned char* Array<unsigned char>::Allocate(int n) {
    return (unsigned char*)AllocateBytes(n, g_allocDesc);
}
struct MsgArray {
    WS* p;
    int count;
    ~MsgArray() { if (p) delete[] p; }
};
struct ErrorLog {
    MsgArray msgs;
    int count;
    char buf[0x6608];
    ErrorLog();
    virtual ~ErrorLog() {}
};
struct ResId {
    unsigned a, b;
    ResId& operator=(const ResId& r) { a = r.a; b = r.b; return *this; }
    bool operator!=(const ResId& r) const { return a != r.a || b != r.b; }
};
extern ResId g_nullKey;
struct Entry {
    __int64 id;
    int a, b, c;
    Entry() throw() : id(0) {}
    __forceinline Entry& operator=(const Entry& e) {
        id = e.id;
        a = e.a;
        b = e.b;
        c = e.c;
        return *this;
    }
};
struct State {
    int fields[32];
    State& operator=(const State&);
};
struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Vec3 {
    float x, y, z;
    __forceinline Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Vec2 {
    float x, y;
    __forceinline Vec2& operator=(const Vec2& v) { x = v.x; y = v.y; return *this; }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned tag = p->tag;
    unsigned key = h;
    volatile HandleEntry entry;
    entry.obj = obj;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = key;
    if (a == b) return entry.obj;
    return 0;
}
__forceinline void* ResolveMid(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned key = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = key;
    if (a == b) return entry.obj;
    return 0;
}
extern void* g_lightClass;
namespace Elemental {
struct LightShaftElement {
    int pad0;
    unsigned id;
    char pad8[0xc4 - 8];
    unsigned owner;
    void CopyAssignFields(LightShaftElement*);
    static LightShaftElement* Create(int);
};
struct ShaftRef {
    unsigned h;
    LightShaftElement* Get();
    __forceinline void Set(LightShaftElement* elem) {
        if (elem) h = elem->id;
        else h = 0;
    }
};
struct Light {
    int pad0;
    unsigned id;
    char pad8[8];
    int f10;
    char pad14[0x40 - 0x14];
    float a[11];
    char pad6c[8];
    int f74;
    char pad78[0x84 - 0x78];
    int f84;
    char pad88[8];
    Mat34 transform;
    float b[11];
    int pad14c;
    int type;
    char pad154[0x170 - 0x154];
    Vec4 v170, v180, v190, v1a0;
    Vec2 v1b0, v1b8, v1c0;
    float f1c8, f1cc, f1d0;
    Vec4 v1d4;
    Vec2 v1e4;
    float f1ec;
    int f1f0;
    Array<WS> names;
    Array<State> states;
    Array<Entry> entries;
    char pad20c[0x260 - 0x20c];
    float f260;
    int f264;
    char pad268[0x4b0 - 0x268];
    HRef refA, refB, refC;
    ShaftRef shaft;
    WS nameA, nameB, nameC;
    Vec3 v4cc;
    char pad4d8[8];
    Vec4 v4e0, v4f0, v500, v510;
    Vec2 v520;
    Array<unsigned char> bytes;
    float f530;
    int pad534;
    ResId keyA, keyB, keyC, keyD;
    HRef refD;
    int f55c;
    char pad560;
    bool b561, b562;
    char pad563[0x570 - 0x563];

    static void* operator new(unsigned size, int pool);
    Light(void* cls) throw();
    static __forceinline Light* Create(int pool) { return new (pool) Light(g_lightClass); }
    void SetTransform(Mat34*);
    void ReleaseAndSetKey(const ResId&, ErrorLog&);
    void SetHandleAndNotify(const ResId&, ErrorLog&);
};
}
namespace sr {
using Elemental::Light;
using Elemental::LightShaftElement;
struct srLight : Light {
    Light* vf23(Light*);
};

// FUNCTION: 0054f0c0
Light* srLight::vf23(Light* dest)
{
    Light* out = dest;
    if (!dest) {
        Light* clone = Light::Create(4);
        out = clone;
    }
    const int kind = type;
    out->type = kind;
    out->v180 = v180;
    out->v170 = v170;
    out->v190 = v190;
    out->v1b0 = v1b0;
    out->v1c0 = v1c0;
    out->v4e0 = v4e0;
    out->v4f0 = v4f0;
    out->v500 = v500;
    out->v520 = v520;
    out->v510 = v510;
    out->v4cc = v4cc;
    out->v1a0 = v1a0;
    out->v1b8 = v1b8;
    out->f1d0 = f1d0;
    out->f1ec = f1ec;
    out->f1f0 = f1f0;
    int value74 = f74;
    out->f74 = value74;
    out->f1c8 = f1c8;
    out->b561 = b561;
    out->keyA = keyA;
    out->keyB = keyB;
    out->keyC = keyC;
    out->keyD = keyD;
    out->v1d4 = v1d4;
    out->b562 = b562;
    out->v1e4 = v1e4;
    out->f1cc = f1cc;
    out->nameA = nameA;
    out->nameB = nameB;
    out->nameC = nameC;

    out->b[0] = b[0];
    out->b[1] = b[1];
    out->b[2] = b[2];
    out->b[3] = b[3];
    out->b[4] = b[4];
    out->b[5] = b[5];
    out->b[6] = b[6];
    out->b[7] = b[7];
    out->b[8] = b[8];
    out->b[9] = b[9];
    out->b[10] = b[10];
    out->f10 = f10;
    int value84 = f84;
    out->f84 = value84;
    out->transform = transform;
    out->SetTransform(&transform);
    out->a[0] = a[0];
    out->a[1] = a[1];
    out->a[2] = a[2];
    out->a[3] = a[3];
    out->a[4] = a[4];
    out->a[5] = a[5];
    out->a[6] = a[6];
    out->a[7] = a[7];
    out->a[8] = a[8];
    out->a[9] = a[9];
    out->a[10] = a[10];

    out->refA = refA;
    out->refB = refB;
    ErrorLog log;
    if (!Resolve(out->refA.h) && out->keyA != g_nullKey)
        out->ReleaseAndSetKey(out->keyA, log);
    if (!Resolve(out->refB.h) && out->keyB != g_nullKey)
        out->SetHandleAndNotify(out->keyB, log);
    HRef* destD = &out->refD;
    *destD = refD;
    HRef* destC = &out->refC;
    *destC = refC;
    out->f55c = f55c;
    if (ResolveMid(shaft.h)) {
        LightShaftElement* element = LightShaftElement::Create(4);
        element->CopyAssignFields(shaft.Get());
        unsigned* owner = &element->owner;
        *owner = out->id;
        out->shaft.Set(element);
    }

    out->f264 = f264;
    out->f260 = f260;
    out->f530 = f530;

    out->bytes.Resize(bytes.count);
    for (int i = 0; i < bytes.count; ++i) out->bytes.data[i] = bytes.data[i];
    out->entries.Resize(entries.count);
    for (int i = 0; i < entries.count; ++i) out->entries.data[i] = entries.data[i];
    out->states.Resize(states.count);
    for (int i = 0; i < out->states.count; ++i) out->states.data[i] = states.data[i];
    out->names.Resize(names.count);
    for (int i = 0; i < out->names.count; ++i) out->names.data[i] = names.data[i];
    return out;
}
}
