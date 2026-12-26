// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Loads the settings resource of the game from a file; older file versions lack some of the values.
// NAME: sr::srConfig::Read
#include <new>

struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_heapVal) T[n];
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
template<class T> struct Group {
    int count, reserved;
    Array<Array<T> > rows;
    Array<int> keys;
    void SetCount(int n);
};
struct Handle {
    unsigned id, tag;
    Handle& operator=(const Handle& o) { id = o.id; tag = o.tag; return *this; }
    Handle() throw();
    Handle(unsigned a, unsigned b) : id(a), tag(b) {}
};
struct Pair409360 { int first, second; Pair409360() throw(); }; // 0x409360
struct Entry539310 { unsigned value; Entry539310() throw(); }; // 0x539310
struct Table;
extern Table* g_elementalConfig; // 0x19430c8
struct Id {
    unsigned v;
    Id(const Id& src, Table* t); // 0x48dec0
    unsigned Version() const { return v >> 20; }
};
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Read(void* dst, int size);
};
struct Info { int pad[3]; int version; };
struct Range;
struct Data;
extern Table* g_rangeClass;
extern Table* g_dataClass;
Range* ReadRange(Stream*, Info*, int, Table*); // 0x46dfc0
Range* CreateRange(int);                      // 0x52d400
Data* ReadData(Stream*, Info*, Table*);       // 0x6abdb0

namespace Elemental {
struct ElementalConfig {
    char pad_0[0x58];
    Handle h58;
    char pad_60[0x20];
    void vf01(Stream* s, const Id& id, Info* info);
};
}

namespace sr {
struct srConfig : Elemental::ElementalConfig {
    float f80, f84, f88;
    bool f8c;
    int f90, f94, f98, f9c;
    float fa0, fa4, fa8, fac, fb0, fb4;
    Handle hb8, hc0, hc8, hd0, hd8, he0, he8, hf0, hf8;
    Handle h100, h108, h110, h118, h120, h128, h130, h138, h140, h148;
    char pad_150[0x19c - 0x150];
    Group<Pair409360> records;
    Group<Entry539310> cache;
    Range* range;
    int f1d0;
    Data* data;
    int f1d8;
    float f1dc[3];
    void vf01(Stream* s, const Id& id, Info* info);
};
}

// FUNCTION: 00730b90 ?vf01@srConfig@sr@@QAEXPAUStream@@ABUId@@PAUInfo@@@Z
void sr::srConfig::vf01(Stream* s, const Id& id, Info* info)
{
    ElementalConfig::vf01(s, Id(id, g_elementalConfig), info);
    if (info->version <= 0) {
        s->Read(&hb8, 8);
        if (id.Version() >= 32) s->Read(&hc0, 8);
        else hc0 = hb8;
        s->Read(&hf0, 8);
        s->Read(&hf8, 8);
        s->Read(&h100, 8);
        s->Read(&h108, 8);
        s->Read(&h110, 8);
        s->Read(&f80, 4);
        s->Read(&f84, 4);
        if (id.Version() >= 21) s->Read(&f88, 4);
        s->Read(&f8c, 1);
        s->Read(&h118, 8);
        s->Read(&he0, 8);
        s->Read(&f94, 4);
        s->Read(&h120, 8);
        s->Read(&f90, 4);
        s->Read(&he8, 8);
        s->Read(&h58, 8);
        s->Read(&h128, 8);
        if (id.Version() >= 20) s->Read(&hc8, 8);
        s->Read(&hd0, 8);
        if (id.Version() >= 32) s->Read(&hd8, 8);
        else hd8 = hd0;
        s->Read(&f98, 4);
        s->Read(&f9c, 4);
        if (id.Version() >= 18) {
            s->Read(&fa0, 4);
            s->Read(&fa4, 4);
        }
        int n;
        s->Read(&n, 4);
        // The two sets share their keys, but only the first set is stored in the stream.
        records.SetCount(n);
        cache.SetCount(n);
        for (int i = 0; i < n; ++i) {
            int key, size;
            s->Read(&key, 4);
            records.keys.data[i] = key;
            cache.keys.data[i] = key;
            s->Read(&size, 4);
            records.rows.data[i].Resize(size);
            cache.rows.data[i].Resize(size);
            for (int j = 0; j < size; ++j)
                s->Read(&records.rows.data[i].data[j], 8);
        }

        s->Read(&h130, 8);
        if (id.Version() >= 25) s->Read(&h138, 8);
        if (id.Version() >= 19) {
            s->Read(&fa8, 4);
            s->Read(&fac, 4);
            s->Read(&fb0, 4);
        }
        if (id.Version() >= 22 && id.Version() < 26) {
            Handle unused(0, 0);
            s->Read(&unused, 8);
        }
        if (id.Version() >= 23) range = ReadRange(s, info, 4, g_rangeClass);
        else range = CreateRange(4);
        if (id.Version() >= 24) s->Read(&fb4, 4);
        if (id.Version() >= 27) s->Read(&h140, 8);
        if (id.Version() >= 28) s->Read(&h148, 8);
        if (id.Version() >= 33) {
            s->Read(&f1d0, 4);
            data = ReadData(s, info, g_dataClass);
            s->Read(&f1d8, 4);
            s->Read(f1dc, 12);
        }
    }
}
