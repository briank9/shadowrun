// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Loads what a bot likes to buy (weapons, tech and magic with weights) and sorts it by weight.
// NAME: sr::LoadOutPref::Load
#define _SECURE_SCL 0
#include <vector>

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Info { char pad_0[0xc]; int version; };
struct Table;
extern Table* g_loadOutTable;                             // 0x1959de4
struct Id {
    unsigned value;
    Id(const Id&, Table*);                               // 0x48dec0
    unsigned version() const { return value >> 20; }
};

struct Obj;
extern Table* g_objTable;                                // 0x1279d74
Obj* Serial_CreateObjectFromClass(Stream*, Info*, int, Table*); // 0x46dfc0
struct Handle { int value; Handle(int); };               // 0x4e8df0
Stream* ReadHandle(Stream*, Handle*);                    // 0x4e9230
struct Key { unsigned lo, hi; };
extern Key g_nullKey;                                    // 0x1277b08

struct Slot {
    float value;
    int limit, flags, pad;
    Key key;
    float weight;
    int index;
    Slot() {
        value = 0.0f;
        flags = 0;
        limit = 9999;
        key = g_nullKey;
        weight = 0.0f;
        index = 0;
    }
    void Read(Stream*, int);                             // 0x89ffe0
};

struct Quad {
    float value;
    int limit, flags, index;
    Quad() : value(0.0f), limit(9999), flags(0), index(-1) {}
    void Read(Stream* s, int version) {
        s->Read(&value, 4);
        s->Read(&index, 4);
        if (version >= 3) s->Read(&limit, 4);
        if (version >= 8) s->Read(&flags, 4);
    }
};
void SortRange(std::vector<Slot>::iterator, std::vector<Slot>::iterator, int); // 0x8a2900
void SortRange(std::vector<Quad>::iterator, std::vector<Quad>::iterator, int); // 0x8a29d0

template <class T> __forceinline void Sort(std::vector<T>& v) {
    SortRange(v.begin(), v.end(), v.end() - v.begin());
}

namespace sr {
struct LoadOutPrefBase {
    void vf01(Stream*, const Id&, Info*);                // 0x46d8a0
};

struct LoadOutPref : LoadOutPrefBase {
    char pad_0[0x18];
    std::vector<Slot> slots;
    Key key28;
    std::vector<Quad> quads;
    Key key40;
    std::vector<Obj*> objs;
    int f58;
    bool f5c, f5d, f5e;
    Handle owner;
    int f64;
    Key key68;
    void vf01(Stream*, const Id&, Info*);
};

// FUNCTION: 008a2c70
void LoadOutPref::vf01(Stream* s, const Id& id, Info* info)
{
    LoadOutPrefBase::vf01(s, Id(id, g_loadOutTable), info);
    if (info->version > 0) return;
    int n;
    if (id.version() < 1) {
        s->Read(&n, 4);
        slots.resize(n);
        for (int i = 0; i < n; ++i)
            slots[i].Read(s, id.version());

        s->Read(&n, 4);
        // Version zero carried a second array of slots. Consume it to keep the stream aligned.
        Slot discarded;
        for (int j = 0; j < n; ++j)
            discarded.Read(s, id.version());
    } else {
        s->Read(&n, 4);
        slots.resize(n);
        for (int i = 0; i < n; ++i)
            slots[i].Read(s, id.version());
    }
    s->Read(&n, 4);
    quads.resize(n);
    for (int i = 0; i < n; ++i) {
        Quad& q = quads[i];
        q.Read(s, id.version());
    }

    s->Read(&n, 4);
    for (int j = 0; j < n; ++j)
        objs.push_back(Serial_CreateObjectFromClass(s, info, 4, g_objTable));

    if (id.version() >= 2) {
        if (id.version() >= 4) {
            s->Read(&f58, 4);
        } else {
            float old;
            s->Read(&old, 4);
            f58 = (int)old;
        }
        s->Read(&f5c, 1);
        if (id.version() < 9) {
            bool first, second;
            s->Read(&first, 1);
            s->Read(&second, 1);
            if (first) {
                if (second) { Handle h(0xfe); owner = h; }
                else { Handle h(1); owner = h; }
            } else {
                if (second) { Handle h(0); owner = h; }
                else { Handle h(0xfe); owner = h; }
            }
        }
    } else {
        f58 = 1;
        f5c = false;
        { Handle h(0xfe); owner = h; }
    }
    if (id.version() >= 9) ReadHandle(s, &owner);
    if (id.version() >= 5) s->Read(&key68, 8);
    if (id.version() >= 6) {
        s->Read(&f5d, 1);
        s->Read(&f5e, 1);
    }
    if (id.version() >= 10) s->Read(&f64, 4);
    else f64 = 0;

    Sort(slots);
    Sort(quads);
}
}
