// STATUS: MATCH
// DOES: [Network] Probably: tells the lobby whether this machine is ready, depending on the state of the match and on who leads the party.
// NAME: PCNetwork::GameClient::IsReady
struct Session {
    char pad[12];
    int status;
    char pad2[0x6bc];
    bool first;
    char pad3[9];
    bool second;
    bool IsListEmpty();
};
struct Network { bool IsLoggedInUser(); };
extern Network g_network;
struct State {
    char pad[0x1b1];
    bool ready;
    char pad2[0xbac - 0x1b2];
    Session* session;
    bool IsReadyOrFinished();
};

// FUNCTION: 0069e480
bool State::IsReadyOrFinished() {
    bool result = false;
    if (session->status == 3) result = true;
    else if (session->status == 0) {
        if (ready) result = true;
    } else if (session->first || session->second) {
        if (!session->IsListEmpty() && g_network.IsLoggedInUser()) result = true;
    } else {
        result = ready;
    }
    return result;
}
