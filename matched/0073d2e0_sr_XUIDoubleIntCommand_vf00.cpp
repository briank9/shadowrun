// STATUS: 39.2% Nested command switches and scoped locks, stack layout and branches diverge beyond first table (1544 bytes vs TSV 123)
// Two-level command dispatcher. Network guards are scoped separately for
// nested cache access. The branch targets include 13 subcommands.
extern void Lock();
extern void Unlock();
struct Guard { Guard() { Lock(); } ~Guard() { Unlock(); } };
struct Value {
    int id;
    Value(int n) : id(n) {}
};
struct Session {
    char pad[0x68];
    int state;
    bool Active();
    void Send(int, int);
    void SendValue(int, Value);
    void Update(int, Value);
    void Select(int, int);
    void Confirm(int);
};
struct Name {
    wchar_t chars[32];
    Name(const wchar_t *);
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
};
struct Data {
    char pad[0x394];
    unsigned id;
};
struct User {
    virtual void Init();
    wchar_t name[32];
    unsigned id;
    User(unsigned i) : id(i) { name[0] = 0; }
};
struct KeyPair {
    virtual void Init();
    char name[64];
    bool enabled;
    char pad[9];
    bool valid;
    char rest[17];
    KeyPair() : enabled(true), valid(true) { name[0] = 0; }
    KeyPair(const KeyPair &);
};
struct Game {
    struct Methods {
        void *pad[0x90 / 4];
        Data *(__thiscall *DataFor)(Game *);
        void *rest[(0xbc - 0x94) / 4];
        void (__thiscall *Start)(Game *);
        void (__thiscall *Stop)(Game *);
    } *methods;
    char pad[0x1c6 - 4];
    bool refreshed, changed;
    char pad2[4];
    int mode;
    void SetUser(const User &, int);
    void Configure(const int *, int *, int *, int, KeyPair);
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
        if (!value) session.SendValue(i, Value(0));
        else session.Send(i, value);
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
            unsigned index = profile->index;
            CacheEntry *entry = cache.Find(index);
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
        Data *data = g->methods->DataFor(g);
        if (!data) break;
        switch (first) {
        case 1:
            g->methods->Start(g);
            selection = second;
            break;
        case 4:
            g->methods->Stop(g);
            if (party.state == 7 && !blocked && !party.LoggedIn()) party.OnLeave();
            leaving = true;
            break;
        case 11:
            g->methods->Stop(g);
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
                    User user(data->id);
                    g->SetUser(user, 0);
                    int id = 4;
                    if (g->mode == 1) id = profile->primary;
                    else id = profile->secondary;
                    KeyPair pair;
                    int count = 1;
                    g->Configure(&id, &g->mode, &count, 0, pair);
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
