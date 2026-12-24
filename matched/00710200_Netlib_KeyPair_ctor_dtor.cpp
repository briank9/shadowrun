// STATUS: MATCH
// DOES: [Network] Starts a network session for the signed-in player: picks the kind of match (ranked, private, LAN or other), selects the user account and starts the session.
// NAME: Session_Start
struct NetSender {
    virtual void v0();
    virtual bool Ready();
};
extern NetSender* g_netSender;
void Net_Lock();
void Network_CheckLockHoldTime();
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

namespace Netlib {
struct Name { char text[64]; Name() { text[0] = 0; } };
struct NameBase {
    virtual void v0();
    Name name;
};
struct Addr10 { char b[10]; Addr10() { b[0] = 1; } };
struct Addr18 { char b[18]; Addr18() { b[0] = 1; } };
struct KeyPair : NameBase {
    virtual void v0();
    Addr10 a;
    Addr18 b;
    KeyPair() {}
    KeyPair(const KeyPair& source);
};
}

struct Users {
    char pad[0x1c];
    unsigned alternate, primary;
    unsigned Primary() const volatile { return primary; }
    unsigned Alternate() const volatile { return alternate; }
};
extern Users* g_users;
struct Action { void Select(const unsigned& user); };
struct OtherAction { void Select(const unsigned& user); };
extern Action g_action;
extern OtherAction g_otherAction;
struct State;
extern State g_before;
extern State g_after;

struct Session {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void SetState(State* state);
    virtual void Refresh();
    char pad[0x1cc - 4];
    unsigned mode;
    char pad1d0[0x18];
    bool option;
    void Init(const unsigned& user, const unsigned& mode, const unsigned& kind, int flags, Netlib::KeyPair kp);
    bool Start(bool init, bool mode0, bool mode1, bool mode3, bool enable, bool select);
};

// FUNCTION: 00710200
bool Session::Start(bool init, bool mode0, bool mode1, bool mode3, bool enable, bool select)
{
    NetLockGuard lock;
    if (!g_netSender->Ready())
        return false;
    mode = 4;
    Users* users = g_users;
    if (users->primary >= 4)
        return false;

    struct UserIds { unsigned secondary, primary; } ids;
    ids.primary = users->Primary();
    bool first = false;
    bool second = false;
    if (mode1) {
        mode = 1;
        if (users->alternate >= 4)
            return false;
        ids.primary = users->Alternate();
        first = select;
        second = !select;
    }
    if (mode0) {
        if (mode < 4)
            return false;
        mode = 0;
    }
    if (mode3) {
        if (mode < 4)
            return false;
        mode = 3;
    }
    if (mode >= 4)
        return false;

    SetState(&g_before);
    Refresh();
    if (first && users->alternate < 4)
        g_action.Select(ids.primary);
    if (second && users->alternate < 4) {
        ids.secondary = users->Alternate();
        g_otherAction.Select(ids.secondary);
    }
    option = enable;
    SetState(&g_after);
    Refresh();

    if (init) {
        Netlib::KeyPair kp;
        ids.secondary = enable ? 2 : 1;
        Init(ids.primary, mode, ids.secondary, 0, kp);
    }
    return true;
}
