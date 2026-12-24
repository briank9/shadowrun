// STATUS: MATCH
// DOES: [Network] Carries out the menu command to join a match for the active user, either by address or with the data of a session.
struct UserIndex {
    unsigned v;
    UserIndex() : v(4) {}
};
struct Session { bool CheckReady(); };
extern Session g_session;
struct Players { char pad[0x1c]; unsigned primary; unsigned secondary; };
extern Players* g_players;
extern int g_joinBusy;
struct Addr { int a; };
struct Conn {
    char pad[0x1cc];
    int mode;
    void Join(UserIndex* idx, int* type, int* a, int* b, void* c, bool flag);
    void Create(UserIndex* idx, int* type, int* a);
};
extern Conn* g_conn;

namespace sr {
struct XUIJoinServerCommand {
    char pad_0[0xc];
    int type;
    int f10;
    char pad_14[0x1c - 0x14];
    int f1c;
    int f20;
    char pad_24[0xd8 - 0x24];
    char fd8[0x138 - 0xd8];
    bool f138;
    void Execute();
};

// FUNCTION: 0073bfd0
void XUIJoinServerCommand::Execute()
{
    Conn* c = g_conn;
    if (c && g_joinBusy == 0 && g_session.CheckReady()) {
        Players* p = g_players;
        UserIndex idx;
        if (c->mode == 1)
            idx.v = p->primary;
        else
            idx.v = p->secondary;
        if (idx.v < 4) {
            if (type == 1) {
                c->Join(&idx, &type, &f1c, &f20, fd8, f138);
                return;
            }
            c->Create(&idx, &type, &f10);
        }
    }
}
}
