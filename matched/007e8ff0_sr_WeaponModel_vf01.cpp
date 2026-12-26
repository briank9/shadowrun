// STATUS: MATCH
// DOES: [Weapons] Loads the settings of a weapon from the game data.
// NAME: sr::Weapon::Model::Load
struct Table;
extern Table* g_1957cd4;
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
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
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
    __forceinline Array& operator=(const Array& other) {
        if (this != &other) {
            int n = other.capacity;
            if (n > 0) {
                T* src = other.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; ++i)
                    data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
struct Pair409360 {
  int a, b;
  Pair409360() throw();              // 0x409360
  Pair409360& operator=(const Pair409360& p) { a = p.a; b = p.b; return *this; }
  bool operator==(const Pair409360& p) const { return a == p.a && b == p.b; }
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
void ReadIntArray(Stream*, Array<int>*);     // 0x4b8a10
extern Pair409360 g_invalid;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct WString {
    char* data;
    WString() : data(0) {}
    long* Count() { return (long*)(data - 4); }
    ~WString() {
        if (data && InterlockedDecrement(Count()) == 0)
            Mem_FreeOrRelease(data - 4, g_heap);
    }
};
void ReadString(Stream*, WString*);           // 0x490350

namespace sr {
struct ObjectModel {
    char pad0[0x48];
    Pair409360 field48;
    char pad50[0x338 - 0x50];
    void vf01(Stream*, const Id&, Ctx*);
};
struct WeaponModel : ObjectModel {
    Array<Pair409360> pairs;
    Index index;
    bool field344, field345, field346, field347;
    bool field348, field349, field34a, field34b;
    bool field34c, field34d, field34e, field34f, field350;
    int field354, field358, field35c, field360, field364, field368, field36c;
    Pair409360 field370;
    int field378, field37c, field380, field384;
    int field388, field38c, field390;
    float field394;
    Pair409360 field398;
    int field3a0;
    float field3a4, field3a8, field3ac, field3b0, field3b4;
    float field3b8, field3bc, field3c0, field3c4, field3c8;
    Pair409360 field3cc, field3d4, field3dc, field3e4, field3ec, field3f4;
    int field3fc, field400, field404, field408, field40c, field410;
    ExtraData *field414, *field418, *field41c, *field420, *field424, *field428;
    int field42c, field430, field434, field438;
    float field43c, field440, field444, field448, field44c, field450, field454;
    Pair409360 field458, field460, field468, field470, field478, field480, field488;
    Pair409360 field490, field498, field4a0, field4a8, field4b0, field4b8, field4c0;
    int field4c8;
    bool field4cc, field4cd, field4ce, field4cf, field4d0;
    int field4d4, field4d8, field4dc, field4e0, field4e4;
    Array<Pair409360> field4e8, field4f0, field4f8;
    int field500, field504, field508, field50c, field510, field514;
    Pair409360 field518, field520, field528, field530, field538, field540;
    int field548, field54c, field550, field554, field558, field55c;
    Pair409360 field560, field568, field570, field578, field580;
    Array<int> field588, field590;
    int field598, field59c, field5a0, field5a4, field5a8;
    Array<int> field5ac, field5b4;
    int field5bc, field5c0, field5c4, field5c8;
    Array<int> field5cc, field5d4;
    int field5dc, field5e0, field5e4, field5e8, field5ec, field5f0;

    void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 007e8ff0
void WeaponModel::vf01(Stream* s, const Id& id, Ctx* c)
{
    ObjectModel::vf01(s, Id(id, g_1957cd4), c);
    if (c->count > 0)
        return;

    s->Read(&field4b0, 8);
    s->Read(&field458, 8).Read(&field470, 8).Read(&field478, 8);
    s->Read(&field488, 8);
    s->Read(&field490, 8);
    s->Read(&field498, 8);
    s->Read(&field3ac, 4);
    s->Read(&field3b0, 4);
    s->Read(&field3b8, 4);
    s->Read(&field3bc, 4);
    s->Read(&field3c0, 4);
    s->Read(&field398, 8);
    s->Read(&field3c4, 4);
    s->Read(&field3c8, 4);
    s->Read(&field3b4, 4);
    field3b4 = field3b0 < field3b4 ? field3b0 : field3b4;
    field3c4 = field3c0 < field3c4 ? field3c0 : field3c4;
    s->Read(&field480, 8);
    int value;
    s->Read(&value, 4);
    field36c = value;
    s->Read(&field370, 8);
    s->Read(&field378, 4);
    s->Read(&field37c, 4);
    s->Read(&field388, 4);
    s->Read(&value, 4);
    field38c = value;
    s->Read(&field390, 4);
    s->Read(&field3a0, 4);
    s->Read(&field3a4, 4);
    if ((id.v & 0xfff00000) >= 0x1300000)
        s->Read(&field3a8, 4);
    else
        field3a8 = field3a4;
    s->Read(&field3cc, 8);
    int type;
    s->Read(&type, 4);
    field438 = type;
    if ((id.v & 0xfff00000) < 0x2200000) {
        int a, b;
        s->Read(&a, 4);
        s->Read(&b, 4);
    }
    s->Read(&field3d4, 8);
    if ((id.v & 0xfff00000) >= 0x2a00000)
        ReadPairArray(s, &pairs);
    else {
        pairs.Resize(11);
        Pair409360* first = pairs.data;
        s->Read(first, 8);
    }
    ReadIndex(s, &index);
    index.Bind(pairs);
    s->Read(&field3dc, 8);
    s->Read(&field3e4, 8);
    s->Read(&field3ec, 8);
    s->Read(&field3f4, 8);
    s->Read(&field3fc, 4);
    if ((id.v & 0xfff00000) < 0x1e00000) {
        int old;
        s->Read(&old, 4);
        s->Read(&old, 4);
    }
    s->Read(&field400, 4);
    s->Read(&field410, 4);
    s->Read(&field430, 4);
    s->Read(&field434, 4);
    s->Read(&field4d4, 4);
    s->Read(&field4d8, 4);
    s->Read(&field4dc, 4);
    s->Read(&field4cc, 1);
    s->Read(&field4cd, 1);
    s->Read(&field4e4, 4);
    ReadPairArray(s, &field4e8);
    ReadPairArray(s, &field4f0);
    ReadPairArray(s, &field4f8);
    s->Read(&field34d, 1);
    if ((id.v >> 20) >= 0x2b) {
        if ((id.v >> 20) < 0x2c) {
            bool old;
            s->Read(&old, 1);
        }
        s->Read(&field4c0, 8);
    }
    if ((id.v & 0xfff00000) >= 0x1400000)
        s->Read(&field34e, 1);
    if ((id.v & 0xfff00000) < 0x1500000) {
        bool a, b, d;
        s->Read(&a, 1);
        s->Read(&b, 1);
        s->Read(&d, 1);
        field4d0 = !a;
    } else
        s->Read(&field4d0, 1);
    s->Read(&field4c8, 4);
    s->Read(&field4ce, 1);
    s->Read(&field380, 4);
    s->Read(&field4e0, 4);
    s->Read(&field40c, 4);
    field414 = ReadExtra(s, c, g_extraTable);
    if ((id.v & 0xfff00000) >= 0x1e00000) {
        field420 = ReadExtra(s, c, g_extraTable);
        field424 = ReadExtra(s, c, g_extraTable);
    }
    if ((id.v & 0xfff00000) >= 0x2800000)
        field428 = ReadExtra(s, c, g_extraTable);
    s->Read(&field460, 8);
    field418 = ReadExtra(s, c, g_extraTable);
    field41c = ReadExtra(s, c, g_extraTable);
    s->Read(&field500, 4);
    s->Read(&field504, 4);
    s->Read(&field530, 8);
    if ((id.v & 0xfff00000) >= 0x3500000)
        s->Read(&field538, 8);
    s->Read(&field540, 8);
    if ((id.v & 0xfff00000) < 0x1d00000) {
        WString unused;
        ReadString(s, &unused);
    } else {
        s->Read(&field50c, 4);
        s->Read(&field510, 4);
        s->Read(&field514, 4);
    }
    s->Read(&field508, 4);
    s->Read(&field4cf, 1);
    s->Read(&field518, 8);
    s->Read(&field520, 8);
    s->Read(&field528, 8);
    ReadIntArray(s, &field588);
    ReadIntArray(s, &field590);
    s->Read(&field598, 4);
    s->Read(&field59c, 4);
    s->Read(&field5a0, 4);
    s->Read(&field5a4, 4);
    if ((id.v & 0xfff00000) >= 0x2c00000) {
        s->Read(&field5a8, 4);
        s->Read(&field5ec, 4);
        s->Read(&field5f0, 4);
    }
    if ((id.v & 0xfff00000) >= 0x1c00000) {
        ReadIntArray(s, &field5ac);
        ReadIntArray(s, &field5b4);
        s->Read(&field5bc, 4);
        s->Read(&field5c0, 4);
        s->Read(&field5c4, 4);
        s->Read(&field5c8, 4);
        ReadIntArray(s, &field5cc);
        ReadIntArray(s, &field5d4);
        s->Read(&field5dc, 4);
        s->Read(&field5e0, 4);
        s->Read(&field5e4, 4);
        s->Read(&field5e8, 4);
    }
    s->Read(&field548, 4);
    s->Read(&field560, 8);
    s->Read(&field550, 4);
    s->Read(&field554, 4);
    s->Read(&field55c, 4);
    if ((id.v & 0xfff00000) >= 0x1000000) {
        s->Read(&field570, 8);
        s->Read(&field578, 8);
        s->Read(&field580, 8);
        s->Read(&field568, 8);
    }
    if ((id.v & 0xfff00000) >= 0x2900000)
        s->Read(&field54c, 4);
    if ((id.v & 0xfff00000) >= 0x3400000)
        s->Read(&field558, 4);
    if ((id.v & 0xfff00000) >= 0x1600000)
        s->Read(&field34f, 1);
    if ((id.v & 0xfff00000) >= 0x1800000) {
        s->Read(&field346, 1);
        s->Read(&field404, 4);
        s->Read(&field408, 4);
    }
    if ((id.v & 0xfff00000) >= 0x1900000)
        s->Read(&field345, 1);
    if ((id.v & 0xfff00000) >= 0x1a00000)
        s->Read(&field347, 1);
    if ((id.v & 0xfff00000) >= 0x1c00000) {
        s->Read(&field4a0, 8);
        s->Read(&field4a8, 8);
    }

    if (field4a0 == g_invalid) {
        field4a0 = field48;
        field5cc = field588;
        field5d4 = field590;
        field5dc = field598;
        field5e0 = field59c;
        field5e4 = field5a0;
        field5e8 = field5a4;
        field514 = field50c;
        field5ec = field5a8;
    }
    if (*(__int64*)&field4a8 == *(__int64*)&g_invalid) {
        field4a8 = field48;
        field5ac = field588;
        field5b4 = field590;
        field5bc = field598;
        field5c0 = field59c;
        field5c4 = field5a0;
        field5c8 = field5a4;
        field510 = field50c;
    }

    if ((id.v & 0xfff00000) >= 0x2000000)
        s->Read(&field350, 1);
    else
        field350 = false;
    if ((id.v & 0xfff00000) >= 0x2100000)
        s->Read(&field344, 1);
    else
        field344 = false;
    if ((id.v & 0xfff00000) >= 0x2300000)
        s->Read(&field394, 4);
    else
        field394 = 0.0f;
    if ((id.v & 0xfff00000) >= 0x2400000) {
        s->Read(&field354, 4);
        s->Read(&field358, 4);
        s->Read(&field35c, 4);
        s->Read(&field360, 4);
        s->Read(&field364, 4);
    } else {
        field354 = 0;
        field358 = 0;
        field35c = 0;
        field360 = 0;
        field364 = 0;
    }
    if ((id.v & 0xfff00000) >= 0x3000000)
        s->Read(&field368, 4);
    else
        field368 = 2;
    if ((id.v & 0xfff00000) >= 0x2600000)
        s->Read(&field468, 8);
    else
        field468 = g_invalid;
    if ((id.v & 0xfff00000) >= 0x2700000)
        s->Read(&field4b8, 8);
    if ((id.v & 0xfff00000) >= 0x2d00000) {
        s->Read(&field348, 1);
        s->Read(&field349, 1);
        s->Read(&field43c, 4);
        s->Read(&field34a, 1);
        s->Read(&field440, 4);
        s->Read(&field34b, 1);
        s->Read(&field448, 4);
        s->Read(&field34c, 1);
        s->Read(&field44c, 4);
        s->Read(&field42c, 4);
    }
    if ((id.v & 0xfff00000) >= 0x2f00000) {
        s->Read(&field444, 4);
        s->Read(&field450, 4);
    } else {
        field444 = field440;
        field450 = field44c;
    }
    if ((id.v & 0xfff00000) >= 0x3100000)
        s->Read(&field384, 4);
}
}
