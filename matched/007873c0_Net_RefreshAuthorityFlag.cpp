// STATUS: MATCH
// DOES: [Network] Checks again whether this machine is the server and tells the object manager.
// NAME: Net_RefreshAuthority
struct Network {
    char pad[0x68];
    int state;
    bool IsBusy();
    void Refresh();
};
struct Flag {
    bool value;
};
struct Authority {
    virtual void f0();
    virtual void f1();
    virtual bool IsRemote();
    void SetAuthority(Flag local);
};
extern Network g_network;
extern Authority* g_authority;

// FUNCTION: 007873c0
void Net_RefreshAuthorityFlag() {
    if (g_network.state == 7 && !g_network.IsBusy()) {
        g_network.Refresh();
        Authority* authority = g_authority;
        if (authority) {
            Flag local = { !authority->IsRemote() };
            authority->SetAuthority(local);
        }
    }
}
