// STATUS: 22.7% 3143 vs 3110 bytes. Temporary string slots, EH state updates and item decode scheduling differ.
// HUD purchase list population. Class and field names are inferred from the three item loops.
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
__forceinline void* Resolve(Entry* p, const unsigned& handle) {
    volatile Entry* table = p;
    void* obj = table->obj;
    unsigned tag = table->tag;
    unsigned key = handle;
    volatile Entry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 check = e.tag;
    unsigned __int64 value = key;
    if (check == value)
        return e.obj;
    return 0;
}


struct String {
    wchar_t* data;
    String(const wchar_t* text);                           // 0x467320
    ~String();                                             // 0x40114f
};
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
    wchar_t* data;
    long* Rc() { return (long*)data - 1; }
    WS() : data(0) {}
    WS(const wchar_t* text);                               // 0x467320
    ~WS() {
        if (data != 0 && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
};
void Format(WS&, const wchar_t*, ...);                      // 0x412400
struct EncodedName {
    unsigned handle;
    const wchar_t* Decode();                               // 0x4ea990
};
inline int Decode(unsigned v, unsigned key) {
    union { int val; unsigned bits; } x;
    x.bits = ~key & v;
    x.bits |= ~v & key;
    return x.val;
}
inline float DecodeFloat(unsigned v, unsigned key) {
    union { unsigned bits; float value; } x;
    x.bits = Decode(v, key);
    return x.value;
}
struct ItemCost {
    int id;
    unsigned cost;
    unsigned flags;
};
struct GearCost {
    ResId id;
    unsigned cost, extra;
    int pad[2];
};
struct Store {
    char pad0[0x10];
    unsigned key;
    char pad14[0x40 - 0x14];
    ItemCost* items;
    int count;
    ItemCost* alternatives;
    int altCount;
    GearCost* equipment;
    int gearCount;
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
    ~Ref();                                                // 0x40155f
    Item* GetItem();                                       // 0x7d1940
    Limits* GetLimits();                                   // 0x811cc0
    Resource* Get() const {
        return (Resource*)Resolve(&g_HandleTable[id & 0xffff], id);
    }
};
struct ItemRef {
    unsigned id;
    ItemRef(Resource* r) : id(r ? r->handle : 0) {
        if (r) InterlockedIncrement(&r->refs);
    }
    Item* Get() const { return (Item*)Resolve(&g_HandleTable[id & 0xffff], id); }
    ~ItemRef() {
        Item* p = Get();
        if (p && !InterlockedDecrement(&p->refs)) p->Destroy();
    }
};

struct ItemRow {
    int fields[14];
    ItemRow(const WS&, int, int, int, Item*, int, float, int, const WS&); // 0x922f10
    ItemRow(const WS&, int, const ResId&, int, const WS&);               // 0x91fa60
    ~ItemRow();                                                         // 0x922660
};
struct GearRow {
    int fields[12];
    GearRow(const WS&, const WS&, int, const ResId&, int, int, Gear*, int, int);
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
    Controller* controller = (Controller*)Resolve(&g_HandleTable[*h & 0xffff], *h);
    if (!controller) return;
    Player* player = controller->player.Get();
    if (!player) return;
    Config* config = player->config.Get();
    if (!config) return;
    Store* store = g_manager->store.Get();
    if (!store) return;

    labels.PushBack(String(store->name68.Decode()));
    labels.PushBack(String(store->name70.Decode()));
    labels.PushBack(String(store->name6c.Decode()));
    labels.PushBack(String(store->name80.Decode()));
    labels.PushBack(String(store->name7c.Decode()));
    unsigned key = store->key;
    for (int i = 0; i < store->count; ++i) {
        ResId id = config->Lookup(store->items[i].id);
        if (id != g_nullId) {
            WS name;
            Ref ref(Load(id, &log));
            Item* item = ref.GetItem();
            Format(name, L"%s", item->name.Decode());
            items.PushBack(ItemRow(name, item->Icon(), Decode(item->code, item->key),
                                   Decode(store->items[i].cost, key), item,
                                   Decode(item->code, item->key), 0.0f, 0,
                                   WS(item->description.Decode())));
        }
    }
    for (int i = 0; i < store->gearCount; ++i) {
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
            if (Decode(store->equipment[i].extra, key) >= 0)
                Format(desc, L"---%s %s", g->name.Decode(), store->name7c.Decode());
            else
                Format(desc, L"%s", g->name.Decode());
            Format(name, L"%s", g->name.Decode());
            if (limits) {
                gear.PushBack(GearRow(name, desc, g->icon, id, Decode(store->equipment[i].cost, key),
                                      Decode(store->equipment[i].extra, key), g,
                                      Decode(limits->low, limits->key), Decode(limits->high, limits->key)));
            } else {
                gear.PushBack(GearRow(name, desc, g->icon, id, Decode(store->equipment[i].cost, key),
                                      Decode(store->equipment[i].extra, key), g, -1, -1));
            }
        } else {
            Other* other = static_cast<Other*>(object);
            WS name;
            Format(name, L"%s", other->name.Decode());
            items.PushBack(ItemRow(name, other->icon, id, Decode(store->equipment[i].cost, key),
                                   WS(other->description.Decode())));
        }
    }
    for (int i = 0; i < store->altCount; ++i) {
        ResId id = config->LookupAlt(store->alternatives[i].id);
        if (id != g_nullId) {
            WS name;
            ItemRef ref(Load(id, &log));
            Item* item = ref.Get();
            Format(name, L"%s", item->name.Decode());
            unsigned itemKey = item->key;
            alternatives.PushBack(ItemRow(name, item->Icon(), Decode(item->code, itemKey),
                                          Decode(store->alternatives[i].cost, key), item,
                                          Decode(item->code, itemKey), DecodeFloat(item->duration, itemKey),
                                          Decode(item->option, itemKey), WS(item->description.Decode())));
        }
    }
    ready = true;
}
}
