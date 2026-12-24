// STATUS: MATCH
// TryApply (sister of 008122c0 Bot_Purchase::TryPairs, called as Buy(slot, extra, player)): obfuscated params (value ^ mask form) read through const-ref helpers.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Lets a bot buy ammunition for one of its weapons when it has less than the wanted number of magazines.
// NAME: sr::Bot_Purchase::TryBuyAmmo
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

typedef unsigned __int64 ResourceId;
extern ResourceId g_invalidId;
struct Resource {
    char pad[0x398];
    ResourceId id;
};
struct Entry {
    int pad;
    unsigned handle;
    int pad8;
    long refs;
};
Entry* Resource_LoadAndPublish(const ResourceId& id, ErrorLog& log);
struct Params {
    char pad[0x10];
    unsigned mask;
    char pad14[0x58 - 0x14];
    unsigned base, maximum, step;
    static unsigned R4(const unsigned& v, unsigned mask) { return (~v & mask) | (v & ~mask); }
};
struct TableRef {
    unsigned h;
    TableRef(Entry* entry) {
        h = entry ? J_(entry->handle) : 0;
        if (entry) InterlockedIncrement(&entry->refs);
    }
    ~TableRef();
    Params* Get() const throw();
};
struct Key {
    unsigned a, b;
    Key(const Key& other) : a(other.a), b(other.b) {}
};
struct Inventory {
    char pad[0x254];
    Resource* refs[3];
    unsigned first[4];
    unsigned second[4];
    char pad280[0x2a8 - 0x280];
    Key keys[3];
    Key CopyPairAtIndex(int index);
};
struct Actor {
    char pad[0x1d8];
    Inventory* inventory;
};
struct ActorHandle {
    unsigned h;
    Actor* Get();
};
struct Table {
    int Find(Key key);
};
extern Table* g_table;
struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;
struct Listener {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Apply(const Key& key, int value);
};
struct State {
    char pad[0x20];
    ActorHandle actor;
    char pad24[0x40 - 0x24];
    double time;
    char pad48[8];
    bool pending;
    bool TryApply(int index, int limit, Listener* listener);
};

// FUNCTION: 00812040
bool State::TryApply(int index, int limit, Listener* listener)
{
    if (index == -1 || limit <= 0)
        return false;
    Inventory* inventory = actor.Get()->inventory;
    unsigned a = inventory->first[index];
    unsigned b = inventory->second[index];
    unsigned total = a + b;
    ErrorLog log;
    Resource* resource = inventory->refs[index];
    if (resource->id != g_invalidId) {
        Params* params;
        {
            TableRef ref(Resource_LoadAndPublish(inventory->refs[index]->id, log));
            params = ref.Get();
        }
        if (params) {
            unsigned mask = params->mask;
            if (inventory->first[index] < J_(Params::R4(params->maximum, mask))
                && Params::R4(params->step, mask) > 0
                && int((total - J_(Params::R4(params->base, mask)))
                       / J_(Params::R4(params->step, mask))) < limit) {
                Table* table = g_table;
                int value = table->Find(inventory->CopyPairAtIndex(index));
                Key key(inventory->keys[index]);
                listener->Apply(key, value);
                double now = g_clock->time;
                time = now;
                pending = false;
                return true;
            }
        }
    }
    return false;
}
