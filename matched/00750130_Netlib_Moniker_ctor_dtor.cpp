// STATUS: MATCH
// DOES: [App] Runs one frame of the match: updates lobby, connection, timing and scores and handles players who leave.
// NAME: GameState_Tick
void NetLock_Enter();
void NetLock_Leave();
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};
struct Bool8 {
    char v;
    Bool8(bool b) : v(b) {}
    operator bool() const { return v != 0; }
};
struct Session {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Leave(const int& reason);
    virtual void v6();
    virtual unsigned Capacity();
    char pad4[0x64];
    int state;
    char pad6c[0xe04 - 0x6c];
    bool leaving;
    bool IsListEmpty();
    bool IsStateTwo();
    void OnLeaderLeft();
    unsigned PlayerCount();
};
extern Session g_party, g_game;
extern bool g_offline;
struct World { char pad[0xe8]; bool active; };
extern World* g_world;
struct Input {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool Check(unsigned slot, bool flag);
};
extern Input* g_input;

struct Id { __int64 id; };
struct Moniker {
    virtual void Format();
    char name[64];
};
struct UserIdentifier : Id, Moniker {
    virtual void Format();
};
struct Client {
    int pad[2];
    UserIdentifier user;
    void SetEntry(int key, unsigned value);
    void SetSlot(int key, unsigned value);
};
extern Client* g_clients[];
struct Config {
    char pad[0x14];
    int mode;
    void SetUser(const UserIdentifier& user, const int& state);
};
extern Config* g_config;
struct Slots { bool Active(const int& i); };
extern Slots* g_slots;
struct Team { char pad[0x54]; unsigned score; };
struct GameData {
    char pad[0xc8];
    unsigned round;
    Team* GetTeam(int i);
};
extern GameData* g_data;
struct Player { char pad[0x128]; int team; };
struct Players { Player* Get(const int& i); };
extern Players* g_players;

struct NetObj {
    char pad[0x20];
    int ticks;
    char pad24[0x1d1 - 0x24];
    bool ready;
    int GetConnectionStateCode();
    void TickByState();
    void UpdateConnection();
    void UpdateRemotePlayers();
    void TickAndSendHive();
    void UpdateTimeTrack(int, int);
    void Tick();
};

// FUNCTION: 00750130
void NetObj::Tick() {
    ++ticks;
    if (ticks < 100) ready = false;
    else if (ticks == 100) ready = true;
    {
        NetLock lock;
        World* w = g_world;
        if (g_game.state == 7 && (g_game.IsListEmpty() || g_game.IsStateTwo()) && w->active) {
            unsigned i = 0;
            Bool8 done = false;
            do {
                if (done) break;
                if (i >= 4) { done = true; continue; }
                if (g_clients[i] && !g_offline) {
                    bool a = g_input->Check(i, true);
                    bool b = g_input->Check(4, false);
                    if (a && b) {
                        if (g_party.state == 7 && !g_party.leaving) {
                            g_party.OnLeaderLeft();
                            Session* party = &g_party;
                            party->Leave(18);
                        }
                        if (!g_game.leaving) {
                            Session* game = &g_game;
                            game->Leave(18);
                            break;
                        }
                    }
                }
                ++i;
            } while (true);
        }
    }
    {
        NetLock lock;
        Config* cfg = g_config;
        int state = GetConnectionStateCode();
        if (cfg->mode == 9) {
            for (int i = 0; i < 4; ++i) {
                if (!g_slots->Active(i)) continue;
                Client* client = g_clients[i];
                if (!client) continue;
                UserIdentifier user = client->user;
                cfg->SetUser(user, state);
                unsigned round = 0;
                unsigned own = 0;
                unsigned team0 = 0;
                unsigned team1 = 0;
                unsigned other = 0;
                unsigned result = 0;
                unsigned freeSlots = 0;
                if (g_game.state == 7) {
                    unsigned used = g_game.PlayerCount();
                    Session* game = &g_game;
                    freeSlots = game->Capacity() - used;
                }
                if (g_data) {
                    GameData* data = g_data;
                    round = data->round;
                    team0 = data->GetTeam(0)->score;
                    Team* second = data->GetTeam(1);
                    Players* players = g_players;
                    team1 = second->score;
                    Player* player = players->Get(i);
                    if (player) {
                        int tm = player->team; own = !tm ? team0 : team1; other = tm ? team0 : team1;
                        if (own < other) result = 2;
                        else if (own > other) result = 1;
                    }
                }
                client->SetEntry(1, result);
                client->SetSlot(0x2e, round);
                client->SetSlot(0x2f, team0);
                client->SetSlot(0x30, team1);
                client->SetSlot(0x31, own);
                client->SetSlot(0x32, other);
                client->SetSlot(0x33, freeSlots);
            }
        }
    }
    TickByState();
    UpdateConnection();
    UpdateRemotePlayers();
    TickAndSendHive();
    UpdateTimeTrack(1, 1);
}
