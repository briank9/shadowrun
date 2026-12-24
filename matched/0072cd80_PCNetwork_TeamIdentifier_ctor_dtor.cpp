// STATUS: MATCH
// DOES: [Network] Asks the server to put a local player on another team.
// NAME: Net_RequestTeamChange
namespace PCNetwork {
struct TeamValue {
    int id;
    TeamValue(int id) : id(id) {}
};
struct Name {
    virtual void vf00();
    char first;
    int pad_8[(0x44 - 8) / 4];
    Name() : first(0) {}
};
struct TeamIdentifier : TeamValue, Name {
    virtual void vf00();
    TeamIdentifier(int id) : TeamValue(id) {}
};
struct User;
struct GameUser {
    void SendRequest(const TeamIdentifier& team);
};
struct Session {
    char pad_0[0x68];
    int state;
    bool IsValid(User* user);
    GameUser* GetGameUser(User* user);
};
extern Session g_session;

// FUNCTION: 0072cd80
void __stdcall RequestTeam(User* user, int id)
{
    if (g_session.state == 7 && g_session.IsValid(user)) {
        GameUser* player = g_session.GetGameUser(user);
        player->SendRequest(TeamIdentifier(id));
    }
}
}
