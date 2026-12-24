// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Starts the search for private matches for a local player, unless the player is already in a match.
// NAME: PrivateMatchSearch_Start
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_tlsHeap;
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot* g_warn;
extern LogSlot* g_info;
extern bool g_netFlag;
extern int g_netState;
extern const char* g_userNames[];

struct UserIndex {
    int index;
    const char* Name() const { return g_userNames[index]; }
};

struct UserId {
    unsigned lo, hi;
    UserId& operator=(const UserId& o) {
        lo = o.lo;
        hi = o.hi;
        return *this;
    }
};
struct UserBase {
    int pad0;
    bool flag;
    char pad5[0x48 - 5];
};
struct User : UserBase, UserId {
    void SetId(const UserId& id) {
        UserId::operator=(id);
        flag = false;
    }
};
inline UserId* AsId(User* u) { return u; }
struct Users { char pad0[0x38]; User users[4]; };
extern Users* g_users;

namespace Netlib {
struct FriendGameSearch {
    virtual ~FriendGameSearch();
    virtual void v1();
    virtual void Start();
    char pad4[0x40 - 4];
    User user;
    char pad90[0xf0 - 0x90];
    FriendGameSearch();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
}

namespace sr {
struct SrFriendGameSearch : Netlib::FriendGameSearch {
    virtual ~SrFriendGameSearch();
};
}

struct GameSearch {
    bool enabled, done;
    sr::SrFriendGameSearch* search;
    UserIndex userIndex;
    int padC;
    User user;
    void StartPrivateMatch(const UserIndex& index);
};

// FUNCTION: 00739cd0
void GameSearch::StartPrivateMatch(const UserIndex& index)
{
    if (g_netState == 7 && !g_netFlag) {
        LogSlot* p = g_warn;
        if (!p) {
            CritSect_EnterAddRef();
            p = g_warn;
            if (!p) {
                static LogSlot channel(3, "network:GameSearch");
                p = &channel;
                g_warn = p;
            }
            CritSection_ReleaseRef();
        }
        if (p->Enabled())
            Log_PrintFormatted(p, "attempt to start private match when we are already connected to game");
        return;
    }
    LogSlot* p = g_info;
    if (!p) {
        CritSect_EnterAddRef();
        p = g_info;
        if (!p) {
            static LogSlot channel(1, "network:GameSearch");
            p = &channel;
            g_info = p;
        }
        CritSection_ReleaseRef();
    }
    if (p->Enabled())
        Log_PrintFormatted(p, "private match search starting using local user %s", index.Name());
    userIndex = index;
    User& u = user;
    u.SetId(*AsId(&g_users->users[userIndex.index]));
    search = new sr::SrFriendGameSearch;
    search->user.SetId(*AsId(&user));
    search->Start();
    enabled = true;
    done = false;
}
