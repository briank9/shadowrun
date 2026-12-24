// STATUS: MATCH
// DOES: [Network] Per-tick update of a LIVE session: checks its requests, adds waiting players, moves or closes it.
// NAME: GameSession::Update
struct IdleObj { bool IsIdle(); };
extern IdleObj g_idleObj;

struct SendQueue {
    char pad_0[0x1c];
    int pending;      // 0x48c
    char pad_20[0x34];
    int mode;         // 0x4c4
    void FlushPendingSend();
    void Update() { if (pending != 0 || mode == 1) FlushPendingSend(); }
};

struct Session {
    bool active;                 // 0x0
    char pad_1[0xcb];
    bool migrate;                // 0xcc
    char pad_cd[0x13c];
    bool f209;                   // 0x209
    bool f20a;                   // 0x20a
    char pad_20b;
    bool f20c;                   // 0x20c
    bool f20d;                   // 0x20d
    char pad_20e[0x136];
    bool f344;                   // 0x344
    char pad_345[0x23];
    bool f368;                   // 0x368
    char pad_369[0x23];
    bool f38c;                   // 0x38c
    char pad_38d[0x23];
    bool f3b0;                   // 0x3b0
    char pad_3b1[0x23];
    bool f3d4;                   // 0x3d4
    char pad_3d5[0x9b];
    SendQueue send;              // 0x470

    void CreateOrJoin(int);
    void ModifyMaxPlayers(int);
    void OnServerMigration(int);
    void DeleteSessionLogged(int);
    void ReportXSessionErrors(int);
    void StopXSession(int);
    void MigrateToServer();
    void EndXSession();
    void DeleteXSession();
    void Shutdown();
    void UpdateStateMachine();
};

// FUNCTION: 00636a10
void Session::UpdateStateMachine()
{
    if (!active)
        return;
    CreateOrJoin(0);
    ModifyMaxPlayers(0);
    OnServerMigration(0);
    DeleteSessionLogged(0);
    ReportXSessionErrors(0);
    StopXSession(0);
    send.Update();
    if (migrate)
        MigrateToServer();
    if (f20d && !f3b0 && !f3d4) {
        if (f20c) {
            if (g_idleObj.IsIdle())
                EndXSession();
        } else {
            f20d = false;
        }
    }
    if (f20a && !f344 && !f38c) {
        if (f209) {
            DeleteXSession();
            return;
        }
        if (!f368)
            Shutdown();
    }
}
