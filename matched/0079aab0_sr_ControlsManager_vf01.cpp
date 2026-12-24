// STATUS: MATCH
// DOES: [Input] Loads the control settings from the game data: sensitivities, speed-up, command table and the list of control layouts.
// NAME: sr::ControlsManager::Load
struct Table;
struct Version {
    unsigned value;
    Version(const Version&, Table*);                // 0x48dec0
    unsigned major() const { return value & 0xfff00000; }
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);             // +0x18
    char pad4[0x28 - 4];
    const char* name;
};
struct Context { char pad0[0xc]; int errors; };
extern Table* g_controlsTable;                    // 0x1957928
extern Table* g_blockTable;                       // 0x1941a2c
struct Block;
Block* LoadRef(Stream*, Context*, Table*);         // 0x6abdb0
struct String {
    char* text;
    String& operator=(const char*);                // 0x467930
};

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
    T& operator[](int i) { return data[i]; }
};

struct Entry {
    int kind;
    float a, b, c, d, e, f, g;
};
struct PairArray { int fields[4]; };
Stream& ReadPairs(Stream&, PairArray&);           // 0x4e6750
Stream& ReadEntries(Stream&, Array<Entry>&);     // 0x798020

namespace sr {
struct ControlsManager {
    char pad0[0xc];
    String name;
    char pad10[0x94 - 0x10];
    PairArray pairs;
    Block *first, *second, *third;
    Array<int> bindings;
    Array<Entry> entries;
    float settings[4];
    char padD0[0x11c - 0xd0];
    float axisX[10], axisY[10];
    float thresholds[4];
    char pad17c[0x10];
    float fields[6];
    void Base01(Stream*, const Version&, Context*);
    void vf01(Stream*, const Version&, Context*);
};

// FUNCTION: 0079aab0
void ControlsManager::vf01(Stream* s, const Version& version, Context* ctx)
{
    Base01(s, Version(version, g_controlsTable), ctx);
    if (ctx->errors > 0)
        return;
    name = s->name;
    if (version.major() < 0xb00000) {
        int oldValue;
        s->Read(&oldValue, 4);
    }
    first = LoadRef(s, ctx, g_blockTable);
    s->Read(&bindings[0], 4);
    s->Read(&bindings[1], 4);
    s->Read(&settings[0], 4);
    s->Read(&settings[1], 4);
    s->Read(&fields[0], 4);
    s->Read(&fields[1], 4);
    s->Read(&fields[2], 4);
    if (version.major() >= 0xa00000) {
        s->Read(&fields[3], 4);
        s->Read(&fields[4], 4);
        s->Read(&fields[5], 4);
    }
    if (version.major() < 0xc00000) {
        unsigned __int64 oldPair = 0;
        s->Read(&oldPair, 8);
    }
    ReadPairs(*s, pairs);
    s->Read(&bindings[2], 4);
    s->Read(&bindings[3], 4);
    s->Read(&bindings[4], 4);
    s->Read(&bindings[5], 4);
    if (version.major() >= 0x800000) {
        s->Read(&bindings[6], 4);
        s->Read(&bindings[7], 4);
    }
    ReadEntries(*s, entries);
    int n = entries.capacity;
    if (n < 93) {
        entries.Resize(93);
        for (int i = n; i < 93; ++i) {
            entries[i].kind = 1;
            entries[i].a = 0.0f;
            entries[i].b = 0.6f;
            entries[i].c = 0.6f;
            entries[i].f = 0.2f;
            entries[i].g = 0.2f;
            entries[i].d = 0.6f;
            entries[i].e = 0.6f;
        }
    }

    third = LoadRef(s, ctx, g_blockTable);
    s->Read(&settings[2], 4);
    s->Read(&settings[3], 4);
    second = LoadRef(s, ctx, g_blockTable);
    for (int i = 0; i < 10; ++i) {
        s->Read(&axisX[i], 4);
        s->Read(&axisY[i], 4);
        if (version.major() < 0xb00000) {
            float oldAxis;
            s->Read(&oldAxis, 4);
            s->Read(&oldAxis, 4);
        }
    }
    if (version.major() >= 0xb00000) {
        s->Read(&thresholds[0], 4);
        s->Read(&thresholds[1], 4);
        s->Read(&thresholds[2], 4);
        s->Read(&thresholds[3], 4);
    }
}
}
