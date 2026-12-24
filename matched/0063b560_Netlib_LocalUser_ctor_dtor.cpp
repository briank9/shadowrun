// STATUS: MATCH
// DOES: [Network] Destroys the object for a user who plays on this machine.
// NAME: Netlib::LocalUser::~LocalUser
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_luLog;                          // 0x153cdf4

__forceinline LogObj* LuLog()
{
    LogObj* p = g_luLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_luLog;
        if (p == 0) {
            static LogObj s(1, "local-user");
            p = &s;
            g_luLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

extern void* g_localUsers[];                     // 0x153cdc0
extern const char* const g_localUserNames[];           // 0x10f5580

struct Conn {
    bool open;
    int d[7];
    void Close();                                // 0x668f50
    ~Conn();                                     // 0x668f40
};
struct EntA { int h[4]; Conn c; int t; };       // dtor 0x63b280
struct EntB { int h[4]; Conn c; int t; };       // dtor 0x63b2a0

struct Slot { int n; operator int() const { return n; } };
inline const char* NameOf(const Slot& s) { return g_localUserNames[s]; }
namespace Netlib {
struct LocalUser {
    char pad_4[0x98];
    EntA a[0x34];                                // +0x9c
    EntB b[2];                                   // +0xb2c
    Slot index;                                  // +0xb94
    char pad_b98[0x30];
    Conn conn;                                   // +0xbc8
    const char* Name() const { return g_localUserNames[index.n]; }
    virtual ~LocalUser();
};

// FUNCTION: 0063b560
LocalUser::~LocalUser()
{
    g_localUsers[index] = 0;
    if (conn.open) conn.Close();
    LogObj* p = LuLog();
    int lv = p->cfg->level;
    if (p->level >= lv) {
        Log_FormatMessage(p, "deleted %s", Name());
    }
}
}
