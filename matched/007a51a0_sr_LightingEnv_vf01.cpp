// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Loads the baked lighting data of a level: light map pages, places of the map pieces and light probes.
// NAME: sr::LightingEnv::Load
#include <new>
struct AllocDesc { void* heap; };
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap); // 004665d0
inline void* operator new[](unsigned bytes, const AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, const AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS {
    char* s;
    WS() throw();
    ~WS();
    long* Rc() const { return (long*)(s - 4); }
    WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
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
                while (c) { --c; int k = c; T& d = nd[k]; d = data[k]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Resize2(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; int k = c; T& d = nd[k]; d = data[k]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    T& operator[](int i) { return data[i]; }
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Version { unsigned v; Version(const Version&, int table); };
extern int g_table;
struct Ctx { char pad[12]; int depth; };
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct __declspec(align(16)) Entry705800 {
    int first[2], second[2];
    Array<WS> names;
    char pad18[8];
    Vec4 color;
    Array<Vec4> values;
    Array<int> handles;
    Entry705800() throw();
    ~Entry705800();
    Entry705800& operator=(const Entry705800&);
};
struct KeyValue {
    int a, b;
    int pad[2];
    Vec4 value;
    KeyValue& operator=(const KeyValue& o) { a = o.a; b = o.b; value = o.value; return *this; }
};
struct Buffer { void* data; int count; };
struct Groups { Buffer a, b, c, d; };
void ReadString(Stream*, WS*);
void ReadValues(Stream*, Array<Vec4>*);
void ReadRecords72(Stream*, Buffer*);
void ReadVec3Array(Stream*, Buffer*);
void ReadRecords108(Stream*, Buffer*);
void ReadRecords32(Stream*, Buffer*);
inline void ReadGroups(Stream* s, Groups& g) {
    ReadRecords72(s, &g.a);
    ReadVec3Array(s, &g.b);
    ReadRecords108(s, &g.c);
    ReadRecords32(s, &g.d);
}
namespace sr {
struct LightingBase {
    char pad[0xc];
    void vf01(Stream*, const Version&, Ctx*);
};
struct LightingEnv : LightingBase {
    Array<Entry705800> entries;
    Buffer tables;
    Array<KeyValue> lookup;
    Array<Vec4> shared;
    float v2c[3], v38[3], v44[3];
    Groups groups;
    int f70[2];
    void vf01(Stream*, const Version&, Ctx*);
};

// FUNCTION: 007a51a0
void LightingEnv::vf01(Stream* s, const Version& ver, Ctx* ctx)
{
    LightingBase::vf01(s, Version(ver, g_table), ctx);
    if (ctx->depth > 0)
        return;

    s->Read(f70, 8);
    int n;
    s->Read(&n, 4);
    entries.Resize(n);
    for (int i = 0; i < n; ++i) {
        s->Read(entries[i].first, 8);
        s->Read(entries[i].second, 8);
        entries[i].names.Resize(4);
        for (int j = 0; j < 4; ++j)
            ReadString(s, &entries[i].names.data[j]);
        s->Read(&entries[i].color, 16);
        ReadValues(s, &entries[i].values);
    }

    s->Read(&n, 4);
    lookup.Resize2(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&lookup.data[i].a, 8);
        s->Read(&lookup.data[i].value, 16);
    }
    if ((ver.v & 0xfff00000) >= 0x400000) {
        s->Read(v2c, 12);
        s->Read(v38, 12);
        ReadGroups(s, groups);
    }
    if ((ver.v & 0xfff00000) >= 0x500000)
        s->Read(v44, 12);
}
}
