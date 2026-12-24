// STATUS: MATCH
// DOES: [Network] Creates the object for a user who plays on this machine, with his properties for LIVE.
// NAME: Netlib::LocalUser::LocalUser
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

extern LogObj* g_luLog;                          // 0x153cde0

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
    int data[7];
    Conn();
    ~Conn();
};
template<int Type> struct Entry {
    int index, code, value, reserved;
    Conn conn;
    bool dirty;
    void Set(int i, int c, int v) {
        index = i;
        code = c;
        value = v;
        dirty = false;
    }
};
int PropertyValue(int);
int PropertyCode(int);
int ContextValue(int);
int ContextCode(int);

struct Xuid { int lo, hi; };
struct Name { char text[64]; };
struct DisplayName { wchar_t text[32]; };
namespace Netlib {
struct Moniker {
    Name name;
    int pad44;
    virtual void Format();
    Moniker(const Moniker& src) { name = src.name; }
    const char* Text() {
        if (!name.text[0]) Format();
        return name.text;
    }
};
struct UserIdentifier : Xuid, Moniker {
    virtual void Format();
    UserIdentifier(const UserIdentifier& src) : Xuid(src), Moniker(src) {}
};

struct Slot { int n; operator int() const { return n; } };
struct LocalUser {
    virtual ~LocalUser();
    int pad4;
    UserIdentifier id;
    DisplayName display;
    int state;
    Entry<0> properties[52];
    Entry<1> contexts[2];
    Slot index;
    bool propertiesReady, contextsReady;
    char padb9a[0xbc0 - 0xb9a];
    bool active;
    int flags;
    Conn conn;
    int low, high;
    LocalUser(const Slot& slot, const UserIdentifier& user, const DisplayName& name, int flags);
};

// FUNCTION: 0063b320
LocalUser::LocalUser(const Slot& slot, const UserIdentifier& user, const DisplayName& name, int flags)
    : id(user), display(name), state(0x80000000), index(slot), flags(flags), low(0), high(0x80000000)
{
    g_localUsers[slot] = this;
    LogObj* p = LuLog();
    int lv = p->cfg->level;
    if (p->level >= lv)
        Log_FormatMessage(p, "created %s %s %S", g_localUserNames[index], id.Text(), &name);
    for (int i = 0; i < 52; ++i)
        properties[i].Set(i, PropertyCode(i), PropertyValue(i));
    propertiesReady = true;
    for (int i = 0; i < 2; ++i)
        contexts[i].Set(i, ContextCode(i), ContextValue(i));
    contextsReady = true;
    active = true;
}
}
