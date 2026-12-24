// STATUS: MATCH
// DOES: [Network] Tells LIVE how many players the party may have: no more than still fit into the match.
// NAME: PCNetwork::PartyConnection::UpdateLiveSession
struct LiveSession {
    void ModifySession(int maxPlayers);
};

struct Connection {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual int GetMaxPlayers();
    char pad4[0x68 - 4];
    int mode;
    char pad6c[0xa94 - 0x6c];
    LiveSession* session;
    int PlayerCount();
    void ModifyTimerAdjusted();
};

extern Connection g_connection;

// FUNCTION: 0068cde0
void Connection::ModifyTimerAdjusted() {
    int maxPlayers = 16;
    Connection* game = &g_connection;
    if (game->mode == 7) {
        int available = game->GetMaxPlayers();
        available -= game->PlayerCount();
        maxPlayers = PlayerCount() + available;
    }
    session->ModifySession(maxPlayers);
}
