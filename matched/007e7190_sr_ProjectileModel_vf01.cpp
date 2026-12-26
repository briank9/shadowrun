// STATUS: MATCH
// DOES: [Weapons] Loads the settings of a projectile from the game data.
// NAME: sr::Projectile::Model::Load
struct Table;
extern Table* g_1957cd0;
struct Id {
    unsigned v;
    Id(const Id& src, Table* t);              // 0x48dec0
};
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual Stream& Read(void* dst, int size);
};
struct Ctx { char pad_0[0xc]; int count; };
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
struct Pair409360 {
  int a, b;
  Pair409360() throw();              // 0x409360
  Pair409360(int x, int y) : a(x), b(y) {}
};
struct Index {
    unsigned value;
    void Bind(const Array<Pair409360>&);            // 0x4ea9b0
};
void ReadPairArray(Stream*, Array<Pair409360>*);    // 0x4e6750
void ReadIndex(Stream*, Index*);              // 0x4eaa20
struct ExtraData {
    int pad[2];
    float factor;
};
extern Table* g_extraTable;                   // 0x1941a2c
ExtraData* ReadExtra(Stream*, Ctx*, Table*);  // 0x6abdb0
ExtraData* NewExtra();                        // 0x6edd50

namespace sr {
struct Block {
    unsigned words[6];
};
struct Triple {
    unsigned words[3];
};
struct ObjectModel {
    char data[0x338];
    void vf01(Stream*, const Id&, Ctx*);
};
struct ProjectileModel : ObjectModel {
    Pair409360 pairs[5];
    Array<Pair409360> pairArray;
    Index field368;
    unsigned field36c;
    Block blocks[3];
    Triple field3b8, field3c4;
    unsigned field3d0, field3d4, field3d8, field3dc;
    unsigned field3e0, field3e4, field3e8, field3ec;
    ExtraData* extra;
    unsigned field3f4;
    Index field3f8;
    unsigned char flags[9];

    void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 007e7190
void ProjectileModel::vf01(Stream* s, const Id& id, Ctx* c)
{
    ObjectModel::vf01(s, Id(id, g_1957cd0), c);
    if (c->count > 0)
        return;
    if ((id.v & 0xfff00000) >= 0x2500000)
        ReadPairArray(s, &pairArray);
    else {
        pairArray.Resize(11);
        s->Read(pairArray.data, 8);
    }
    ReadIndex(s, &field368);
    field368.Bind(pairArray);
    if ((id.v & 0xfff00000) >= 0x1c00000)
        s->Read(&field36c, 4);
    else
        field36c = 6;
    s->Read(&flags[0], 1);
    s->Read(&flags[1], 1);
    s->Read(&field3c4, 12);
    s->Read(&field3d0, 4);
    s->Read(&field3d4, 4);
    s->Read(&blocks[0], 24)
      .Read(&blocks[1], 24)
      .Read(&blocks[2], 24)
      .Read(&field3d8, 4);
    s->Read(&field3dc, 4);
    s->Read(&pairs[0], 8).Read(&pairs[1], 8);
    s->Read(&pairs[2], 8);
    if ((id.v & 0xfff00000) < 0x2400000) {
        int old;
        s->Read(&old, 4);
        s->Read(&old, 4);
    }
    s->Read(&field3e4, 4);
    s->Read(&flags[2], 1);
    if ((id.v & 0xfff00000) >= 0x1900000)
        s->Read(&field3b8, 12);
    s->Read(&flags[3], 1);
    if ((id.v & 0xfff00000) < 0x2100000) {
        Pair409360 unused(0, 0);
        s->Read(&unused, 8);
    }
    s->Read(&flags[4], 1);
    s->Read(&field3ec, 4);
    s->Read(&field3e8, 4);
    s->Read(&pairs[4], 8);
    s->Read(&flags[5], 1);
    if ((id.v & 0xfff00000) >= 0x2400000)
        s->Read(&field3e0, 4);
    s->Read(&flags[6], 1);
    if ((id.v & 0xfff00000) >= 0x1b00000)
        s->Read(&field3f4, 4);
    if ((id.v & 0xfff00000) >= 0x2000000)
        extra = ReadExtra(s, c, g_extraTable);
    else {
        ExtraData* p = NewExtra();
        p->factor = 1.0f;
        extra = p;
    }
    if ((id.v & 0xfff00000) >= 0x2200000)
        ReadIndex(s, &field3f8);
    field3f8.Bind(pairArray);
    if ((id.v & 0xfff00000) >= 0x2600000) {
        s->Read(&pairs[3], 8);
        s->Read(&flags[7], 1);
    }
    if ((id.v & 0xfff00000) >= 0x2700000)
        s->Read(&flags[8], 1);
}
}
