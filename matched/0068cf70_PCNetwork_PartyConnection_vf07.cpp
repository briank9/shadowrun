// STATUS: MATCH
// DOES: [Network] Returns how many players the party may have, taken from the running or the chosen match.
// NAME: PCNetwork::PartyConnection::GetMaxPlayers
extern void Enter();
extern void Leave();
struct Guard { Guard() { Enter(); } ~Guard() { Leave(); } };
struct Local {
    struct Methods {
        void *pad[0x1c / 4];
        int (__thiscall *Query)(Local *);
    } *methods;
    char pad[0x68 - 4];
    int state;
};
struct Remote {
    struct Methods {
        void *pad[0xac / 4];
        int (__thiscall *Query)(Remote *);
    } *methods;
};
extern Local local;
extern Remote *remote;
struct PartyConnection { int vf07(); };

// FUNCTION: 0068cf70
int PartyConnection::vf07() {
    Guard guard;
    if (local.state == 7) return local.methods->Query(&local);
    return remote->methods->Query(remote);
}
