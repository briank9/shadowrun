// STATUS: MATCH
// DOES: [Game modes] Loads the settings of the game type: money, rewards, sounds, texts and start weapons.
// NAME: sr::srGameType::Load
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void StrFree(void* r) { Mem_FreeOrRelease(r, g_heap); }

struct WS {
    char* s;
    WS() : s(0) {}
    ~WS() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                StrFree(s - 4);
        }
    }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
void Stream_ReadWString(Stream* s, WS* w);       // 0x490460

struct Header { unsigned fields[3]; int errors; };
struct Table;
extern Table* g_gameTypeTable;
struct Key {
    unsigned value;
    Key(const Key&, Table*);
    unsigned Version() const { return value & 0xfff00000; }
};
struct ClassData;
struct Item;
struct Item1e8;
struct Item258;
void* CreateObject(Stream*, Header*, int, ClassData*);
extern ClassData *g_class1, *g_class2;
template<class Item> struct Items {
    int alloc;
    Item **first, **last, **end;
    void Reserve(unsigned);
    void Insert(Item**, unsigned, Item* const&);
    unsigned Size() const { return first == 0 ? 0 : last - first; }
    unsigned Capacity() const { return first == 0 ? 0 : end - first; }
    Item** Fill(Item** out, Item* const& p) {
        *out = p;
        return out + 1;
    }
    __forceinline void Push(Item* const& p) {
        if (Size() < Capacity()) {
            last = Fill(last, p);
        } else {
            Item** pos = last;
            Insert(pos, 1, p);
        }
    }
};
struct Defaults { int Count(); Item* At(int); };
struct Settings { char pad[0x14c]; Defaults entries; };
extern Settings* g_settings;

void NetLock();
void NetUnlock();
struct Guard {
    Guard() { NetLock(); }
    ~Guard() { NetUnlock(); }
};
struct Mode {
    int id;
    Mode(int n) : id(n) {}
    Mode(const Mode& m) : id(m.id) {}
};
struct Network {
    char pad[0x68];
    int state;
    bool Active();
    void SetMode(int, Mode);
    void SendRequest(int, bool);
};
extern Network g_network;

struct Pair { unsigned a, b; };
namespace sr {
struct GameBase {
    char pad[0x150];
    void vf01(Stream*, const Key&, Header*);
    void Add(Item*);
};
struct srGameType : GameBase {
    unsigned values150[28];
    unsigned char flag1c0, flag1c1;
    unsigned field1c4;
    Pair pair1c8, pair1d0;
    unsigned values1d8[4];
    Items<Item1e8> items1e8;
    unsigned field1f8;
    char pad1fc[0x218 - 0x1fc];
    Pair pair218;
    char pad220[0x258 - 0x220];
    Items<Item258> items258;
    unsigned field268, field26c;
    bool flag270;
    unsigned values274[7];
    Pair pair290;
    bool flag298, mode, flag29a, flag29b, flag29c;
    float values2a0[4];
    bool flag2b0;
    unsigned field2b4, field2b8;
    char pad2bc[0x2d8 - 0x2bc];
    Pair pair2d8, pair2e0;
    char pad2e8[8];
    WS names[14];
    unsigned field328;
    unsigned values32c[6];
    unsigned field344;
    Pair pair348;
    unsigned values350[5];
    unsigned field364;
    Pair pair368, pair370;
    void vf01(Stream*, const Key&, Header*);
};

// FUNCTION: 0075e0e0
void srGameType::vf01(Stream* s, const Key& key, Header* h)
{
    GameBase::vf01(s, Key(key, g_gameTypeTable), h);
    if (h->errors > 0) return;
    int n = g_settings->entries.Count();
    for (int i = 0; i < n; ++i)
        Add(g_settings->entries.At(i));

    s->Read(&pair218, 8);
    s->Read(&field268, 4);
    if (key.Version() >= 0x1500000) {
        int count;
        s->Read(&count, 4);
        items1e8.Reserve(count);
        for (int i = 0; i < count; ++i) {
            Item1e8* p = static_cast<Item1e8*>(CreateObject(s, h, 4, g_class1));
            items1e8.Push(p);
        }
    }
    int count;
    s->Read(&count, 4);
    items258.Reserve(count);
    for (int i = 0; i < count; ++i) {
        Item258* p = static_cast<Item258*>(CreateObject(s, h, 4, g_class2));
        items258.Push(p);
    }

    s->Read(&pair2d8, 8);
    s->Read(&pair2e0, 8);
    s->Read(&values150[0], 4);
    s->Read(&values150[1], 4);
    s->Read(&values150[2], 4);
    s->Read(&values150[3], 4);
    s->Read(&values150[4], 4);
    s->Read(&values150[5], 4);
    s->Read(&values150[6], 4);
    s->Read(&values150[7], 4);
    s->Read(&values150[8], 4);
    s->Read(&values150[9], 4);
    s->Read(&values150[10], 4);
    s->Read(&values150[11], 4);
    s->Read(&values150[12], 4);
    s->Read(&values150[18], 4);
    s->Read(&values150[19], 4);
    s->Read(&values150[20], 4);
    s->Read(&values150[13], 4);
    s->Read(&values150[14], 4);
    s->Read(&values150[15], 4);
    s->Read(&values150[16], 4);
    s->Read(&values150[17], 4);
    s->Read(&values150[25], 4);
    s->Read(&values150[26], 4);
    s->Read(&values150[27], 4);
    s->Read(&values150[21], 4);
    s->Read(&values150[22], 4);
    s->Read(&values150[23], 4);
    s->Read(&values150[24], 4);
    s->Read(&pair290, 8);
    s->Read(&flag298, 1);
    s->Read(&mode, 1);
    if (key.Version() >= 0x1f00000) {
        s->Read(&values1d8[0], 4);
        s->Read(&values1d8[1], 4);
        s->Read(&values1d8[2], 4);
        s->Read(&values1d8[3], 4);
    }
    s->Read(&flag29a, 1);
    if (key.Version() >= 0x1300000) {
        s->Read(&flag29c, 1);
    }
    s->Read(&pair1c8, 8);
    s->Read(&pair1d0, 8);
    if (key.Version() < 0x1c00000) {
        Pair unused = {0, 0};
        s->Read(&unused, 8);
        s->Read(&unused, 8);
        s->Read(&unused, 8);
    }
    s->Read(&flag29b, 1);
    s->Read(&values2a0[0], 4);
    s->Read(&values2a0[1], 4);
    s->Read(&values2a0[2], 4);
    s->Read(&values2a0[3], 4);
    s->Read(&flag2b0, 1);
    s->Read(&field2b4, 4);
    if (key.Version() >= 0x2200000) s->Read(&field2b8, 4);
    if (key.Version() >= 0x1700000) {
        Stream_ReadWString(s, &names[0]);
        Stream_ReadWString(s, &names[1]);
        Stream_ReadWString(s, &names[2]);
        Stream_ReadWString(s, &names[3]);
        Stream_ReadWString(s, &names[4]);
        Stream_ReadWString(s, &names[5]);
        Stream_ReadWString(s, &names[6]);
        Stream_ReadWString(s, &names[7]);
        Stream_ReadWString(s, &names[8]);
        Stream_ReadWString(s, &names[9]);
    } else {
        Stream_ReadWString(s, &names[4]);
        Stream_ReadWString(s, &names[5]);
        Stream_ReadWString(s, &names[8]);
        Stream_ReadWString(s, &names[9]);
        WS unused;
        Stream_ReadWString(s, &unused);
    }
    if (key.Version() >= 0x1c00000) {
        Stream_ReadWString(s, &names[10]);
        Stream_ReadWString(s, &names[11]);
    }
    Stream_ReadWString(s, &names[12]);
    Stream_ReadWString(s, &names[13]);

    s->Read(&pair368, 8);
    s->Read(&pair370, 8);
    if (key.Version() >= 0x1100000) {
        s->Read(&values32c[0], 4);
        s->Read(&values32c[1], 4);
        s->Read(&values32c[2], 4);
        s->Read(&values32c[3], 4);
        s->Read(&values32c[4], 4);
        s->Read(&values32c[5], 4);
        s->Read(&pair348, 8);
    }
    if (key.Version() >= 0x1b00000) {
        for (int i = 0; i < 5; ++i) s->Read(&values350[i], 4);
    }
    if (key.Version() >= 0x1600000) s->Read(&field1f8, 4);
    if (key.Version() >= 0x1800000) {
        s->Read(&field26c, 4);
        s->Read(&flag270, 1);
        s->Read(&values274[0], 4);
        s->Read(&values274[1], 4);
        s->Read(&values274[2], 4);
        s->Read(&values274[3], 4);
        s->Read(&values274[4], 4);
        s->Read(&values274[5], 4);
        s->Read(&values274[6], 4);
    }
    if (key.Version() >= 0x1e00000) s->Read(&flag1c1, 1);
    if (key.Version() >= 0x2100000) s->Read(&field1c4, 4);

    Guard lock;
    if (g_network.state == 7 && g_network.Active()) {
        if (mode) {
            for (int i = 0; i < 2; ++i) g_network.SetMode(i, Mode(0));
        } else {
            for (int i = 0; i < 2; ++i) g_network.SetMode(i, Mode(1));
        }
        for (int i = 0; i < 2; ++i) g_network.SendRequest(i, false);
    }
}
}
