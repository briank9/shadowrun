// STATUS: MATCH
// DOES: [Network] Adds a user to a session, with gamertag, skill value and mute marks.
// NAME: Netlib::User::User
struct CS { void Enter(); void Leave(); };
CS* __cdecl GetCS(void);
struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
extern LogObj* g_netStatusLog;
extern "C" void* __cdecl memset(void*, int, unsigned);
extern const char* g_userNames[];
namespace Netlib {
struct User;
struct Name {
    virtual void Fill() = 0;
    char text[64];
    const char* Get() {
        if (!text[0])
            Fill();
        return text;
    }
};
struct Key {
    unsigned value;
    Key() : value(0x80000000) {}
};
struct __declspec(align(8)) KeyPair {
    unsigned lo, hi;
    KeyPair() : lo(0), hi(0x80000000) {}
};
template<class K> struct Identifier : Name, K {
    Identifier() { text[0] = 0; }
};
struct UserIndex : Identifier<Key> {
    void Set(const Key& k) { value = k.value; text[0] = 0; }
    virtual void Fill();
};
struct UserIdentifier : Identifier<KeyPair> {
    void Set(const KeyPair& p) { lo = p.lo; hi = p.hi; text[0] = 0; }
    virtual void Fill();
};
struct DyconetConnectionIndex : Identifier<Key> {
    void Set(const Key& k) { value = k.value; text[0] = 0; }
    virtual void Fill();
};
struct Gamertag {
    wchar_t text[32];
    Gamertag() { memset(text, 0, sizeof(text)); }
};
struct Iterator { void* ptr; Iterator(void* p) : ptr(p) {} };
struct UserList { __declspec(noalias) Iterator Add(const UserIdentifier&, User* const&); };
struct Registry { int pad[2]; UserList users; };
struct Owner {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11();
    virtual void OnUserAdded(User*);
    Registry* GetRegistry();
};
struct Skill { int value; Skill() : value(0x80000000) {} };
struct User {
    virtual ~User();
    Owner* owner;
    UserIndex index;
    UserIdentifier id;
    DyconetConnectionIndex connection;
    int localIndex;
    Gamertag gamertag;
    Skill skill;
    unsigned muteMask;
    double timestamp;
    User(Owner*, const UserIndex&, const UserIdentifier&, const DyconetConnectionIndex&, const int&, const Gamertag&, const int&, unsigned);
};

// FUNCTION: 0065e4b0
User::User(Owner* parent, const UserIndex& ix, const UserIdentifier& key, const DyconetConnectionIndex& conn,
           const int& local, const Gamertag& tag, const int& rating, unsigned mask)
    : localIndex(4)
{
    owner = parent;
    index.Set(ix);
    id.Set(key);
    connection.Set(conn);
    localIndex = local;
    gamertag = tag;
    { int& q = skill.value; q = rating; }
    muteMask = mask;
    timestamp = -1.0;
    User* self = this;
    Registry* registry = owner->GetRegistry();
    registry->users.Add(id, self);
    LogObj* p = g_netStatusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netStatusLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_netStatusLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        int userSkill = skill.value;
        const char* localName = g_userNames[localIndex];
        Log_FormatMessage(p, "dyconet user added: %S %s %s %s %s skill=%d muteMask=%x",
                          gamertag.text, id.Get(), index.Get(), connection.Get(),
                          localName, userSkill, muteMask);
    }
    owner->OnUserAdded(this);
}
}
