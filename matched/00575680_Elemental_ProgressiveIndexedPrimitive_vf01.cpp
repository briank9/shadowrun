// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Loading] Loads a shape with detail steps, each with its own list of triangles.
// NAME: Elemental::ProgressiveIndexedPrimitive::Load
extern unsigned int DAT_01279ba0;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Serialize(void* p, int size);       // +0x18
};
struct Ctx {
    char pad_0[0xc];
    int count;            // +0x0c
};
struct TableFinder {
    int value;
    TableFinder() {}
    unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
struct IndexedPrimitive {
    void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x577350
};

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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

struct Record574cd0 {
    float a, b;
    int type;
    void* data;
    unsigned short count, size, first, last, index;
    Record574cd0() throw();
    Record574cd0& operator=(const Record574cd0& r) {
        a = r.a;
        b = r.b;
        type = r.type;
        data = r.data;
        count = r.count;
        size = r.size;
        first = r.first;
        last = r.last;
        index = r.index;
        return *this;
    }
};
void* __cdecl ReadData(Stream*, unsigned short*, unsigned short*, int, int);

namespace Elemental {
struct ProgressiveIndexedPrimitive : IndexedPrimitive {
    char pad0[0x120];
    unsigned fields[2];
    Array<Record574cd0> records;
    void vf01(Stream*, unsigned*, Ctx*);
};

// FUNCTION: 00575680
void ProgressiveIndexedPrimitive::vf01(Stream* s, unsigned* key, Ctx* c) {
    IndexedPrimitive::vf01(s, TableFinder().FindIndexBinary(key, DAT_01279ba0), c);
    if (c->count > 0) return;
    s->Serialize(fields, 8);
    int n;
    s->Serialize(&n, 4);
    records.Resize(n);
    for (int i = 0; i < n; ++i) {
        s->Serialize(&records.data[i].a, 4);
        s->Serialize(&records.data[i].b, 4);
        s->Serialize(&records.data[i].type, 4);
        s->Serialize(&records.data[i].index, 2);
        s->Serialize(&records.data[i].first, 2);
        s->Serialize(&records.data[i].last, 2);
        Record574cd0& r = records.data[i];
        r.data = ReadData(s, &records.data[i].count, &records.data[i].size, 8, 1);
    }
}
}
