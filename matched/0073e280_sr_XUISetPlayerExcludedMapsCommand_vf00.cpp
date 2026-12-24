// STATUS: MATCH
// DOES: [Network] Carries out the menu command that sets the maps a local player does not want to play, and tells the running session about it.
// NAME: sr::XUISetPlayerExcludedMapsCommand::Execute
template<class T> __forceinline T J_(T x){ return x ? x : x; }
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Moniker {
    void* vptr;
    char data[64];
    int pad_44;
    __int64 key;                   // +0x48
    Moniker(const Moniker* s);     // 0x429fd0
};

struct User { char pad_0[8]; Moniker m; };
extern User* g_users[4];           // 0x153cdc0

struct CacheEntry { char pad_0[0x10]; int excludedMaps; char pad_14[0x8d]; char excludedSet; };
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990
extern Cache g_cache;              // 0x1953dcc

struct GameUser { char pad_0[0x58]; char id[1]; };
void* __cdecl Netlib_CreateUserIdentifier(void* p, const int* v);  // 0x73deb0

struct Session {
    char pad_0[0x68];
    int state;                     // +0x68 (0x193e588)
    bool HasUser(Moniker* m);      // 0x63d930
    GameUser* CastUser(Moniker* m);    // 0x680ca0
    void Request(void* id);        // 0x64edf0
};
extern Session g_session;          // 0x193e520

__forceinline bool IsLocal(const unsigned& i) { return i < 4 && g_users[i] != 0; }
namespace sr {
struct XUICommand {
    int field_04;
    int field_08;
    virtual void vf00();
};
struct XUISetPlayerExcludedMapsCommand : XUICommand {
    unsigned player;                     // +0xc
    int size;                      // +0x10
    virtual void vf00();
};

// FUNCTION: 0073e280
void XUISetPlayerExcludedMapsCommand::vf00()
{
    const unsigned* pi = &player;
    if (player < 4 && g_users[J_(*pi)] != 0) {
        CacheEntry* e = g_cache.GetOrCreate(pi);
        e->excludedMaps = J_(size); e->excludedSet = 1;
        LockGuard lock;
        unsigned idx = *pi;
        User* u = g_users[idx];
        Moniker m(&u->m);
        if (g_session.state == 7) {
            if (g_session.HasUser(&m)) {
                GameUser* gu = g_session.CastUser(&m);
                g_session.Request(Netlib_CreateUserIdentifier(gu->id, &size));
            }
        }
    }
}
}
