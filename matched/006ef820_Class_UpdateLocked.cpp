// STATUS: MATCH
// DOES: [Network] Dedicated server: picks the next map in the map order that has room for all players.
// NAME: sr::DSManager::SelectNextMap
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct SyncInner {
    char cs[0x18];
    long refcount;
};
struct ScopedLock {
    SyncInner* s;
    ScopedLock(SyncInner* p) : s(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->refcount); }
    ~ScopedLock() { InterlockedDecrement(&s->refcount); LeaveCriticalSection(s->cs); }
};
struct Str {
    long* p;
    ~Str() {
        if (p && !InterlockedDecrement(p - 1))
        {
            long* ref = p - 1;
            Mem_FreeOrRelease(ref, g_heap);
        }
    }
};
struct Id {
    __int64 value;
    Id() : value(0x8000000000000000ui64) {}
    Id(const Id& id) : value(id.value) {}
};
struct Entry { char pad[0x44]; unsigned capacity; };
struct Lookup {
    Entry* GetEntry(const Id& id);
    Str GetPair(const Id& id);
    Str GetName(__int64 id);
    Id GetRange(__int64 id);
};
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Manager {
    V16(a) V16(b) V4(c)
    virtual Lookup* GetLookup();
};
extern Manager* g_manager;
struct UserList { char pad[0xc0]; unsigned count; };
struct NetMgr {
    V4(a) V1(b) V1(c) V1(d)
    virtual unsigned GetCount();
    UserList* Users();
    void CreateHiveRequest(Id range, const Str& name, const Str& pair, __int64 id);
};
extern char g_netMgr[];
extern int g_netState;

struct Session {
    char pad0[0x18];
    SyncInner inner;
    char pad34[0x9c - 0x34];
    unsigned count;
    char pada0[0x258 - 0xa0];
    int entries[32];
    unsigned numEntries;
    unsigned index;
    unsigned limit;
    char pad2e4[0x320 - 0x2e4];
    int state;
    int nextState;
    char pad328[0x340 - 0x328];
    double stateTime;
    double now;
    double nextTime;
    char pad358[0x10];
    bool pending;
    void Class_UpdateLocked();
};

// FUNCTION: 006ef820
void Session::Class_UpdateLocked()
{
    ScopedLock lock(&inner);
    Lookup* lookup = g_manager->GetLookup();
    Id current;
    current.value = entries[index];
    Id original = current;
    unsigned tries = 0;
    bool found = false;
    do {
        index = (index + 1) % numEntries;
        ++tries;
        current.value = entries[index];
        unsigned capacity = lookup->GetEntry(current)->capacity;
        if (g_netState == 7) {
            UserList* users = ((NetMgr*)g_netMgr)->Users();
            if (users->count <= capacity)
                found = true;
        }
        if (tries > numEntries)
            current = original;
    } while (!found);
    if (g_netState == 7) {
        ((NetMgr*)g_netMgr)->CreateHiveRequest(lookup->GetRange(current.value), lookup->GetName(current.value),
                                   lookup->GetPair(current), current.value);
        count = ((NetMgr*)g_netMgr)->GetCount();
        if (limit < count)
            count = limit;
        pending = true;
        nextState = 8;
        nextTime = now;
        state = 7;
        stateTime = now;
    }
}
