// STATUS: 72.0% real size 1003 (TSV 994). Second HUD loop reloads handle after InterlockedIncrement instead of retaining it in esi.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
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
    unsigned __int64 value;
    ResId() {}
    ResId(const ResId& id) : value(id.value) {}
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

struct Name { const wchar_t* Decode(); }; // 0x4ea990
struct TextResource { char pad[0x50]; Name name; const wchar_t* GetName() { return name.Decode(); } };
struct IconResource { char pad[0x368]; Name name; const wchar_t* GetName() { return name.Decode(); } };
struct Resource {
    int pad;
    unsigned id;
    int type;
    long refs;
};
Resource* Load(const ResId&, ErrorLog*); // 0x50cc00
struct Ref {
    unsigned id;
    Ref(Resource* r) : id(r ? r->id : 0) {
        if (r) InterlockedIncrement(&r->refs);
    }
    ~Ref(); // 0x40155f
    IconResource* Icon();
    TextResource* Text();
    __forceinline TextResource* ResolveText() const {
        return (TextResource*)Resolve(&g_HandleTable[id & 0xffff], id);
    }
};
struct WS {
    wchar_t* str;
    WS() : str(0) {}
    ~WS() {
        if (str && !InterlockedDecrement((long*)str - 1))
            Mem_FreeOrRelease((long*)str - 1, DAT_011e86d8);
    }
};
// Two groups of seven HUD labels share this layout.
struct Label {
    char pad[0x1c];
    int key, altKey, slot;
    char tail[8];
    void Set(const wchar_t*); // 0x467860
};
extern Label g_labels[14];

namespace sr {
struct HUDBinding {
    char pad0[0x18];
    Source* source;
    char pad1C[0xc0 - 0x1c];
    bool ready;
    char padC1[0x290 - 0xc1];
    ResId primary, secondary;
    void LoadLabels();
};

// FUNCTION: 00911680
void HUDBinding::LoadLabels() {
    ready = true;
    ErrorLog log;
    const unsigned* h = &source->handle;
    Controller* controller = (Controller*)Resolve(&g_HandleTable[*h & 0xffff], *h);
    if (!controller) return;
    Player* player = controller->player.Get();
    if (!player) return;
    Config* config = player->config.Get();
    if (!config) return;

    for (Label* label = g_labels; (int)label < (int)(g_labels + 7); ++label) {
        if (label->key == -1) {
            ResId id;
            if (label->slot == 0) id = primary;
            else id = secondary;
            if (id.value != g_nullId.value) {
                Ref ref(Load(id, &log));
                label->Set(ref.Icon()->GetName());
            } else {
                label->Set(L"grenade ID not set in hud");
            }
        } else {
            ResId id = config->Lookup(label->key);
            if (id.value != g_nullId.value) {
                WS text; // Scoped string lifetime spans the load.
                Ref ref(Load(id, &log));
                label->Set(ref.Text()->GetName());
            }
        }
    }
    for (Label* label = g_labels + 7; (int)label < (int)(g_labels + 14); ++label) {
        ResId id = config->LookupAlt(label->altKey);
        if (id.value != g_nullId.value) {
            WS text; // Scoped string lifetime spans the load.
            Ref ref(Load(id, &log));
            label->Set(ref.ResolveText()->GetName());
        }
    }
}
}
