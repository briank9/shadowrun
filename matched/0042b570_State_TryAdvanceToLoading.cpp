// STATUS: 61.3% only the 2x8-byte copy loop differs: VS2005 turns it into one dst-src delta pointer; original keeps two pointers (likely an LTCG-inlined implicit operator= of an array member); rest identical but shifted
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct UserId {
    int lo, hi;
    UserId();                    // 0x410420
    UserId& operator=(const UserId& o) { lo = o.lo; hi = o.hi; return *this; }
    bool IsDefaultRange();       // 0x42a820
};
struct UserIdSet { UserId ids[3]; };

struct Scorer { UserId Compute(); };    // 0x74f540
extern Scorer* g_scorer;                // 0x1277b7c

struct Sub { char pad[0x38]; UserId ids[2]; };
struct Nested { char pad[0xc0]; int c0; };
struct Game {
    Sub* GetSub();               // 0x680cd0
    bool GetFlag();              // 0x63d190
    Nested* GetNested();         // 0x63d950
    void Authorize(const UserIdSet& s);   // 0x68af90
    char pad[0x68];
    int state;                   // +0x68
};
extern Game g_game;              // 0x193e520
void Wrap_CtorCall6(unsigned long p);   // 0x712860

struct App {
    bool TryAdvanceToLoading();
    char pad[0x3518d];
    bool f18d;
    bool f18e;
};

// FUNCTION: 0042b570
bool App::TryAdvanceToLoading()
{
    NetLock lock;
    Sub* s = g_game.GetSub();
    if (s == 0)
        return false;
    if (!g_game.GetFlag())
        return false;
    if (g_game.state == 7 && g_game.GetNested()->c0 != 0) {
        UserId id = g_scorer->Compute();
        if (id.IsDefaultRange())
            return false;
        UserId set[3];
        const UserId* src = s->ids;
        UserId* d = &set[1];
        int n = 2;
        do {
            *d = *src;
            ++src;
            ++d;
        } while (--n);
        set[0] = id;
        g_game.Authorize(*(UserIdSet*)set);
        Wrap_CtorCall6(id.lo);
        f18d = false;
        f18e = false;
        return true;
    }
    f18d = true;
    f18e = true;
    return false;
}
