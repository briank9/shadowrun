// STATUS: 99.9% 4 instruction rows differ: the handle check of the third loop holds the entry tag in edx and the zero in ecx, the original the other way round
// DOES: [HUD] Fills the buy screen with the header texts and the priced lists of gear and other items from the current store.
// NAME: sr::HUDBuy::Populate
// NOTE: no-code knobs: noalias/throw() declarations stand in for whole-program knowledge, J_(x) is a value join (x ? x : x), Resolve2 reads the handle through a volatile pointer, the handle entries are align(8), and the decode helpers are written in several equivalent forms per use.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct ResId {
    unsigned lo, hi;
    ResId() {}
    ResId(const ResId& id) : lo(id.lo), hi(id.hi) {}
    bool operator!=(const ResId& id) const { return lo != id.lo || hi != id.hi; }
};
extern const ResId g_nullId;

struct Config {
    ResId Lookup(int key);       // 0x7ecb60
    ResId LookupAlt(int key);    // 0x7ecbb0
};
struct ConfigRef { Config* Get(); };
struct Player {
    char pad[0x1c];
    ConfigRef config;
};
struct PlayerRef { Player* Get(); };
struct Controller {
    char pad[0x11c];
    PlayerRef player;
};
struct Source {
    char pad[0x460];
    unsigned handle;
};

struct Entry { void* obj; unsigned tag; };
extern Entry g_HandleTable[];
template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> __forceinline T Pad(T x) { T q = x; return q; }
__forceinline void* Resolve1(Entry* p, const unsigned& handle) {
    volatile Entry* q = p; __declspec(align(8)) volatile Entry e;
    void* obj = q->obj;
    unsigned tag = q->tag;
    unsigned __int64 value = handle;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 check = e.tag;
    if (check == value) return e.obj;
    return 0;
}
__forceinline void* Resolve2(Entry* p, const unsigned& handle) {
    volatile Entry* q = p;
    __declspec(align(8)) volatile Entry e;
    void* obj = q->obj;
    unsigned tag = q->tag;
    unsigned key = *(const volatile unsigned*)&handle;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 check = e.tag;
    unsigned __int64 value = key;
    if (check == value) return e.obj;
    return 0;
}
__forceinline void* Resolve3(Entry* p, const unsigned& handle) {
    volatile Entry* q = p; __declspec(align(8)) volatile Entry e;
    void* obj = q->obj;
    unsigned tag = q->tag;
    unsigned key = handle;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 value = key;
    unsigned __int64 check = e.tag;
    if (check == value) return e.obj;
    return 0;
}
__forceinline void* Resolve4(Entry* p, const unsigned& handle) {
    volatile Entry* q = p; __declspec(align(8)) volatile Entry e;
    void* obj = q->obj;
    unsigned tag = q->tag;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 check = e.tag;
    if (check == handle) return e.obj;
    return 0;
}
struct String {
    wchar_t* data;
    void Assign(const wchar_t*);                           // 0x467320
    __forceinline String(const wchar_t* text) { Assign(text); }
    ~String();                                             // 0x40114f
};
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
    wchar_t* data;
    long* Rc() { return (long*)data - 1; }
    WS() : data(0) {}
    void Assign(const wchar_t*);                           // 0x467320
    __forceinline WS(const wchar_t* text) { Assign(text); }
    ~WS() {
        if (data != 0 && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
};
__declspec(noalias) void Format(WS&, const wchar_t*, ...);                      // 0x412400
struct EncodedName {
    unsigned handle;
    const wchar_t* Decode();                               // 0x4ea990
};
inline int Decode(const unsigned& v, unsigned key) {
    union { int val; unsigned bits; } x;
    x.bits = ~key & v;
    x.bits |= ~v & key;
    return x.val;
}
inline int DecodeP(unsigned v, unsigned key) { return (~key & v) | (~v & key); }
inline int DecodeQ(const unsigned& v, unsigned key) { return (~key & v) | (~v & key); }
inline int F1(unsigned v, unsigned key) { return (~v & key) | (~key & v); }
inline int F2(unsigned v, unsigned key) { union { int val; unsigned bits; } x; x.bits = ~v & key; x.bits |= ~key & v; return x.val; }
inline int F3(unsigned v, unsigned key) { unsigned a = ~v & key; unsigned b = ~key & v; return a | b; }
inline int F4(unsigned v, unsigned key) { unsigned a = ~key & v; unsigned b = ~v & key; return a | b; }
inline int F5(unsigned v, unsigned key) { return (v & ~key) | (key & ~v); }
inline int F6(unsigned v, unsigned key) { return (key & ~v) | (v & ~key); }
inline int F7(unsigned v, unsigned key) { unsigned r = v & ~key; r |= key & ~v; return r; }
inline int F8(unsigned v, unsigned key) { union { int val; unsigned bits; } x; x.bits = (~key & v) | (~v & key); return x.val; }
inline int M1v(unsigned v, unsigned key) { unsigned nk = ~key; unsigned a = ~v & key; unsigned b = nk & v; return a | b; }
inline int M1r(const unsigned& v, unsigned key) { unsigned nk = ~key; unsigned a = ~v & key; unsigned b = nk & v; return a | b; }
inline int M1R(const unsigned& v, const unsigned& key) { unsigned nk = ~key; unsigned a = ~v & key; unsigned b = nk & v; return a | b; }
inline int M2v(unsigned v, unsigned key) { unsigned nk = ~key; unsigned nv = ~v; return (nv & key) | (nk & v); }
inline int M2r(const unsigned& v, unsigned key) { unsigned nk = ~key; unsigned nv = ~v; return (nv & key) | (nk & v); }
inline int M2R(const unsigned& v, const unsigned& key) { unsigned nk = ~key; unsigned nv = ~v; return (nv & key) | (nk & v); }
inline int M3v(unsigned v, unsigned key) { unsigned nk = ~key; return (nk & v) | (~v & key); }
inline int M3r(const unsigned& v, unsigned key) { unsigned nk = ~key; return (nk & v) | (~v & key); }
inline int M3R(const unsigned& v, const unsigned& key) { unsigned nk = ~key; return (nk & v) | (~v & key); }
inline int X1v(unsigned v, unsigned key) { unsigned r = ~v; r &= key; r |= v & ~key; return r; }
inline int X1r(const unsigned& v, unsigned key) { unsigned r = ~v; r &= key; r |= v & ~key; return r; }
inline int X1R(const unsigned& v, const unsigned& key) { unsigned r = ~v; r &= key; r |= v & ~key; return r; }
inline int X2v(unsigned v, unsigned key) { unsigned n = ~v & key; v &= ~key; n |= v; return n; }
inline int P1v(unsigned v, unsigned key, unsigned nk) { return (~v & key) | (nk & v); }
inline int P1r(const unsigned& v, unsigned key, unsigned nk) { return (~v & key) | (nk & v); }
inline int P2v(unsigned v, unsigned key, unsigned nk) { return (nk & v) | (~v & key); }
inline int P2r(const unsigned& v, unsigned key, unsigned nk) { return (nk & v) | (~v & key); }
inline int P3v(unsigned v, unsigned key, unsigned nk) { unsigned a = ~v & key; unsigned b = nk & v; return a | b; }
inline int P3r(const unsigned& v, unsigned key, unsigned nk) { unsigned a = ~v & key; unsigned b = nk & v; return a | b; }
inline int P4v(unsigned v, unsigned key, unsigned nk) { unsigned a = nk & v; unsigned b = ~v & key; return a | b; }
inline int P4r(const unsigned& v, unsigned key, unsigned nk) { unsigned a = nk & v; unsigned b = ~v & key; return a | b; }
inline int P5v(unsigned v, unsigned key, unsigned nk) { unsigned nv = ~v; return (nv & key) | (v & nk); }
inline int P5r(const unsigned& v, unsigned key, unsigned nk) { unsigned nv = ~v; return (nv & key) | (v & nk); }
inline int U1v(unsigned v, unsigned key) { union { int val; unsigned bits; } x; x.bits = ~key & v; x.bits |= ~v & key; return x.val; }
inline int U1r(const unsigned& v, unsigned key) { union { int val; unsigned bits; } x; x.bits = ~key & v; x.bits |= ~v & key; return x.val; }
inline int U1R(const unsigned& v, const unsigned& key) { union { int val; unsigned bits; } x; x.bits = ~key & v; x.bits |= ~v & key; return x.val; }
inline int U2v(unsigned v, unsigned key) { union { int val; unsigned bits; } x; x.bits = ~v & key; x.bits |= ~key & v; return x.val; }
inline int U2r(const unsigned& v, unsigned key) { union { int val; unsigned bits; } x; x.bits = ~v & key; x.bits |= ~key & v; return x.val; }
inline int U2R(const unsigned& v, const unsigned& key) { union { int val; unsigned bits; } x; x.bits = ~v & key; x.bits |= ~key & v; return x.val; }
inline int N1v(unsigned v, unsigned key) { unsigned a = ~key & v; unsigned b = ~v & key; return a | b; }
inline int N1r(const unsigned& v, unsigned key) { unsigned a = ~key & v; unsigned b = ~v & key; return a | b; }
inline int N1R(const unsigned& v, const unsigned& key) { unsigned a = ~key & v; unsigned b = ~v & key; return a | b; }
inline int N2v(unsigned v, unsigned key) { unsigned a = ~v & key; unsigned b = ~key & v; return a | b; }
inline int N2r(const unsigned& v, unsigned key) { unsigned a = ~v & key; unsigned b = ~key & v; return a | b; }
inline int N2R(const unsigned& v, const unsigned& key) { unsigned a = ~v & key; unsigned b = ~key & v; return a | b; }
inline int E1v(unsigned v, unsigned key) { return (~key & v) | (~v & key); }
inline int E1r(const unsigned& v, unsigned key) { return (~key & v) | (~v & key); }
inline int E1R(const unsigned& v, const unsigned& key) { return (~key & v) | (~v & key); }
inline int E2v(unsigned v, unsigned key) { return (~v & key) | (~key & v); }
inline int E2r(const unsigned& v, unsigned key) { return (~v & key) | (~key & v); }
inline int E2R(const unsigned& v, const unsigned& key) { return (~v & key) | (~key & v); }
inline int W1v(unsigned v, unsigned key) { unsigned n = v; unsigned k = key; unsigned a = ~k & n; unsigned b = ~n & k; return a | b; }
inline int W1r(const unsigned& v, unsigned key) { unsigned n = v; unsigned k = key; unsigned a = ~k & n; unsigned b = ~n & k; return a | b; }
inline int W1R(const unsigned& v, const unsigned& key) { unsigned n = v; unsigned k = key; unsigned a = ~k & n; unsigned b = ~n & k; return a | b; }
inline int DecodeR(const unsigned& v, const unsigned& key) {
    unsigned inverse = ~v;
    unsigned plain = ~key & v;
    unsigned masked = inverse & key;
    return masked | plain;
}
inline int DecodeV(unsigned v, unsigned key) {
    union { int val; unsigned bits; } x;
    x.bits = ~key & v;
    x.bits |= ~v & key;
    return x.val;
}
inline float DecodeFloat(const unsigned& v, unsigned key) {
    union { unsigned bits; float value; } x;
    x.bits = E1v(v, key);
    return x.value;
}
struct ItemCost {
    int id;
    unsigned cost;
    unsigned flags;
    int Cost(unsigned key) const { return DecodeV(cost, key); }
    int CostR(unsigned key) const { return Decode(cost, key); }
};
struct GearCost {
    ResId id;
    unsigned cost, extra;
    int pad[2];
    int Cost(unsigned key) const { return DecodeV(cost, key); }
    int CostR(unsigned key) const { return Decode(cost, key); }
    int Extra(unsigned key) const { return DecodeV(extra, key); }
    int ExtraR(unsigned key) const { return Decode(extra, key); }
};
template<class T> struct Arr { T* p; int n; int Size() const { return n; } T& operator[](int i) { return p[i]; } const T& operator[](int i) const { return p[i]; } };
struct Store {
    char pad0[0x10];
    unsigned key;
    char pad14[0x40 - 0x14];
    Arr<ItemCost> items;
    Arr<ItemCost> alternatives;
    Arr<GearCost> equipment;
    char pad58[0x10];
    EncodedName name68, name6c, name70;
    int pad74[2];
    EncodedName name7c, name80;
};
struct StoreRef { Store* Get(); };
struct Manager { char pad[0x37c]; StoreRef store; };
extern Manager* g_manager;                                 // 0x127905c
struct ClassInfo { bool IsKindOf(ClassInfo*); };
extern ClassInfo* g_gearClass;
struct Resource {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual int Icon();                 // +0x44
    unsigned handle;
    ClassInfo* type;
    long refs;
    unsigned key;
    void Destroy();                                        // 0x46d8c0
};
struct Item : Resource {
    char pad14[0x50 - 0x14];
    EncodedName name;
    char pad54[0x74 - 0x54];
    EncodedName description;
    unsigned code, duration, pad80, option;
};
struct Limits : Resource {
    char pad14[0x5c - 0x14];
    unsigned low, high;
};
struct Gear : Resource {
    char pad14[0x340 - 0x14];
    EncodedName name;
    char pad344[0x398 - 0x344];
    ResId limits;
    char pad3a0[0x438 - 0x3a0];
    int icon;
};
struct Other : Resource {
    char pad14[0x368 - 0x14];
    EncodedName name;
    int icon;
    char pad370[0x3f8 - 0x370];
    EncodedName description;
};
Resource* Load(const ResId&, ErrorLog*);                    // 0x50cc00
struct Ref {
    unsigned id;
    Ref(Resource* r) : id(r ? r->handle : 0) {
        if (r) InterlockedIncrement(&r->refs);
    }
    __declspec(noalias) ~Ref();                                                // 0x40155f
    Item* GetItem();                                       // 0x7d1940
    Limits* GetLimits() throw();                                   // 0x811cc0
    Resource* Get() const {
        return (Resource*)Resolve2(&g_HandleTable[id & 0xffff], id);
    }
};
struct ItemRef;
struct ItemRef {
    unsigned id;
    ItemRef(Resource* r) : id(r ? r->handle : 0) {
        if (r) InterlockedIncrement(&r->refs);
    }
    Item* Get() const { return (Item*)Resolve3(&g_HandleTable[id & 0xffff], id); }
    ~ItemRef() {
        Item* p = (Item*)Resolve4(&g_HandleTable[id & 0xffff], id);
        if (p && !InterlockedDecrement(&p->refs)) p->Destroy();
    }
};

struct ItemRow {
    int fields[14];
    __declspec(noalias) ItemRow(const WS&, int, int, int, Item*, int, float, int, const WS&); // 0x922f10
    __declspec(noalias) ItemRow(const WS&, int, const ResId&, int, const WS&) throw();               // 0x91fa60
    ~ItemRow();                                                         // 0x922660
};
struct GearRow {
    int fields[12];
    __declspec(noalias) GearRow(const WS&, const WS&, int, const ResId&, int, int, Gear*, int, int);
    ~GearRow();                                                         // 0x922700
};
template<class T> struct List {
    int data[6];
    void PushBack(const T&);
};
namespace sr {
struct HUDBuy {
    char pad0[0x18];
    Source* source;
    char pad1c[0x180 - 0x1c];
    bool ready;
    char pad181[3];
    List<GearRow> gear;
    List<ItemRow> alternatives, items;
    char pad1cc[0x18];
    List<String> labels;
    void Populate();
};

// FUNCTION: 00933210
void HUDBuy::Populate()
{
    ErrorLog log;
    const unsigned* h = &source->handle;
    Controller* controller = (Controller*)Resolve1(&g_HandleTable[*h & 0xffff], *h);
    if (!controller) return;
    Player* player = controller->player.Get();
    if (!player) return;
    Config* config = player->config.Get();
    if (!config) return;
    Manager* manager = g_manager; Store* store = manager->store.Get();
    if (!store) return;

    labels.PushBack(String(store->name68.Decode()));
    labels.PushBack(String(store->name70.Decode()));
    labels.PushBack(String(store->name6c.Decode()));
    labels.PushBack(String(store->name80.Decode()));
    labels.PushBack(String(store->name7c.Decode()));
    unsigned key = store->key;
    for (int i = 0; i < store->items.Size(); ++i) {
        ResId id = config->Lookup(J_(store->items[i].id));
        if (id != g_nullId) {
            WS name;
            Ref ref(Load(id, &log));
            Item* item = ref.GetItem();
            Format(name, L"%s", item->name.Decode());
            items.PushBack(ItemRow(name, item->Icon(), U1r(item->code, item->key),
                                   U1v(store->items[i].cost, key), item,
                                   U1r(item->code, item->key), 0.0f, 0,
                                   WS(item->description.Decode())));
        }
    }
    for (int i = 0; i < store->equipment.Size(); ++i) {
        ResId id = store->equipment[i].id;
        Ref ref(Load(id, &log));
        Resource* object = ref.Get();
        if (object->type->IsKindOf(g_gearClass)) {
            Gear* g = static_cast<Gear*>(object);
            Limits* limits = 0;
            if (g->limits != g_nullId) {
                Ref other(Load(g->limits, &log));
                limits = other.GetLimits();
            }
            WS name, desc;
            if (U1r(store->equipment[i].extra, key) >= 0)
                Format(desc, L"---%s %s", g->name.Decode(), store->name7c.Decode());
            else
                Format(desc, L"%s", g->name.Decode());
            Format(name, L"%s", g->name.Decode());
            if (limits) {
                unsigned lk = limits->key;
                gear.PushBack(GearRow(name, desc, g->icon, id, DecodeR(store->equipment[i].cost, key),
                                      E1v(store->equipment[i].extra, key), g,
                                      P1r(limits->low, lk, ~lk), P1r(limits->high, lk, ~lk)));
            } else {
                gear.PushBack(GearRow(name, desc, g->icon, id, U1r(store->equipment[i].cost, key),
                                      U1v(store->equipment[i].extra, key), g, -1, -1));
            }
        } else {
            Other* other = static_cast<Other*>(object);
            WS name;
            Format(name, L"%s", other->name.Decode());
            items.PushBack(ItemRow(name, other->icon, id, E1r(store->equipment[i].cost, key),
                                   WS(other->description.Decode())));
        }
    }
    for (int i = 0; i < store->alternatives.Size(); ++i) {
        ResId id = config->LookupAlt(J_(store->alternatives[i].id));
        if (id != g_nullId) {
            WS name;
            ItemRef ref(Load(id, &log));
            Item* item = ref.Get();
            Format(name, L"%s", item->name.Decode());
            unsigned itemKey = item->key;
            alternatives.PushBack(ItemRow(name, item->Icon(), U1r(item->code, itemKey),
                                          U1r(store->alternatives[i].cost, key), item,
                                          U1r(item->code, itemKey), DecodeFloat(item->duration, itemKey),
                                          U1r(item->option, itemKey), WS(item->description.Decode())));
        }
    }
    ready = true;
}
}
