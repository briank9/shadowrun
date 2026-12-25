// STATUS: MATCH
// DOES: [Network] Tells the party how the try to join a match ended; virtual function 4 of PCNetwork::GameConnection.
extern struct PartyMgr g_partyMgr;

struct PartyMgr {
    void Party_JoinGameFullCheck(int v);
};

struct GameBase {
    char pad_0[0x80];
    int field_80;
};

namespace PCNetwork {
struct GameConnection {
    GameBase base;
    void vf04(void);
};
}

// FUNCTION: 006810a0
void PCNetwork::GameConnection::vf04(void)
{
    g_partyMgr.Party_JoinGameFullCheck(base.field_80);
}
