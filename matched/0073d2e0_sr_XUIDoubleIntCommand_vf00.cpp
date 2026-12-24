// STATUS: MATCH
// Two-level command dispatcher. Network guards are scoped separately for
// nested cache access. The branch targets include 13 subcommands.
// DOES: [Menus] Carries out a menu command with two numbers: sets number, skill or race of the bots of a team, leaves or updates the party, or starts or stops the game.
// NAME: sr::XUIDoubleIntCommand::Execute
// NOTE: the cast of the SendValue pointer passes the non-zero value as a plain int, as the original call does (both calls go to 0x68b1b0).
extern void Lock();
extern void Unlock();
struct Guard { Guard() { Lock(); } ~Guard() { Unlock(); } };
struct Value {
    int id;
    Value(int n) : id(n) {}
    Value(const Value &o) : id(o.id) {}
};
struct Session {
    char pad[0x68];
    int state;
    bool Active();

    void SendValue(int, Value);
    void Update(int, Value);
    void Select(int, int);
    void Confirm(int);
};
struct Name {
    wchar_t chars[32];
    void Set(const wchar_t *);
    Name(const wchar_t *s) { Set(s); }
};
struct Party {
    char pad[0x68];
    int state;
    bool LoggedIn();
    bool Ready();
    void OnLeave();
    void Inform(const Name &);
    void SetOption(bool);
    void Users(const Name &);
};
struct CacheEntry {
    char pad[0xa1];
    bool dirty;
    char rest[0xf8 - 0xa2];
    int values[8];
};
struct Cache { CacheEntry *Find(const unsigned &); };
struct Profile {
    char pad[0x1c];
    int primary, secondary;
    char rest[0x2d0 - 0x24];
    unsigned index;
    unsigned Index() const { return index; }
};
struct Data {
    char pad[0x394];
    unsigned id;
};
struct Moniker {
    virtual void Init();
    char name[64];
    Moniker() { name[0] = 0; }
    Moniker(const Moniker &);
};
struct Identifier {
    virtual void Init();
    char name[64];
    unsigned id;
    Identifier(unsigned i) : id(i) { name[0] = 0; }
};
struct User : Identifier {
    virtual void Init();
    User(unsigned i) : Identifier(i) {}
};
struct KeyPair : Moniker {
    virtual void Init();
    bool enabled;
    char pad[9];
    bool valid;
    char rest[17];
    KeyPair() : enabled(true), valid(true) {}
    KeyPair(const KeyPair &);
};
struct Game {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual Data *DataFor();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void Start();
    virtual void Stop();
    char pad[0x1c6 - 4];
    bool refreshed, changed;
    char pad2[4];
    int mode;
    void SetUser(const User &, int);
    void Configure(const int &, const int &, const int &, int, KeyPair);
    void Cooldown(int, float);
    void Refresh();
};
struct Audio { void Advance(); };
extern Game *game;
extern Session session;
extern Party party;
extern Profile *profile;
extern Cache cache;
extern Audio *audio;
extern bool blocked, leaving, fast;
extern int selection, status, available, players[4], activeCount;
extern int prefsA[2], prefsB[2], prefsC[2];
extern const wchar_t defaultName[];
extern void ApplyA(int, int);
extern void ApplyB(int, int);
extern void ApplyC(int, int);

struct XUIDoubleIntCommand {
    int tag, command, auxiliary, first, second;
    void vf00();
};

// FUNCTION: 0073d2e0
void XUIDoubleIntCommand::vf00() {
    switch (command) {
    case 2: {
        Guard lock;
        if (session.state != 7) break;
        int i = first, value = second;
        Game *g = game;
        if (!available || session.Active() || status == 1) break;
        if (!value) session.SendValue(i, Value(value));
        else (session.*(void (Session::*)(int, int))&Session::SendValue)(i, value);
        g->changed = true;
        break;
    }
    case 9: {
        Guard lock;
        if (session.state != 7) break;
        int i = first, value = second;
        Game *g = game;
        if (!available || session.Active() || status == 1) break;
        session.Update(i, Value(value));
        {
            Guard nested;
            CacheEntry *entry = cache.Find(profile->Index());
            entry->values[i] = value;
            entry->dirty = true;
        }
        g->changed = true;
        break;
    }
    case 10: {
        Guard lock;
        if (session.state != 7) break;
        int i = first, value = second;
        if (value < 0 || value >= 8) value = 0;
        Game *g = game;
        if (!available || session.Active() || status == 1) break;
        session.Select(i, value);
        g->changed = true;
        break;
    }
    case 4: {
        Game *g = game;
        if (!g) break;
        Data *data = g->DataFor();
        if (!data) break;
        switch (first) {
        case 1:
            g->Start();
            selection = second;
            break;
        case 4:
            g->Stop();
            if (party.state == 7 && !blocked && !party.LoggedIn()) party.OnLeave();
            leaving = true;
            break;
        case 11:
            g->Stop();
            break;
        case 5:
            if (party.state == 7 && !blocked && !party.LoggedIn()) party.OnLeave();
            break;
        case 7:
            if (party.state == 7 && !blocked) party.OnLeave();
            break;
        case 8:
            party.Inform(Name(defaultName));
            break;
        case 10:
            party.Users(Name(defaultName));
            break;
        case 9:
            party.SetOption(second != 0);
            break;
        case 2:
            if (activeCount > 0) {
                Guard lock;
                if (session.state == 0 && party.Ready()) {
                    audio->Advance();
                    ApplyA(0, prefsA[0]);
                    ApplyA(1, prefsA[1]);
                    ApplyB(0, prefsB[0]);
                    ApplyB(1, prefsB[1]);
                    ApplyC(0, prefsC[0]);
                    ApplyC(1, prefsC[1]);
                    g->SetUser(User(data->id), 0);
                    Profile *p = profile;
                    int id = 4;
                    if (g->mode == 1) id = p->primary;
                    else id = p->secondary;
                    KeyPair pair;
                    g->Configure(id, g->mode, 1, 0, pair);
                }
            }
            break;
        case 3:
            if (fast) g->Cooldown(1, 0.1f);
            else g->Cooldown(1, -1.0f);
            break;
        case 13: {
            Guard lock;
            if (profile->index < 4) {
                unsigned index = profile->index;
                if (players[index]) cache.Find(index);
            }
            session.Confirm(1);
            break;
        }
        case 12:
            g->Cooldown(0, -1.0f);
            break;
        case 6:
            g->Refresh();
            g->refreshed = true;
            break;
        }
        break;
    }
    }
}
