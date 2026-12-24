// STATUS: MATCH
// DOES: [Network] Tells whether the search for matches is still running.
// NAME: Netlib::GameSearch::IsSearching
void enterNetworkLock();
void leaveNetworkLock();
struct Guard {
    Guard() { enterNetworkLock(); }
    ~Guard() { leaveNetworkLock(); }
};

struct GameSearch {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual bool test();
    char pad[0x94 - 4];
    bool active, pending;
    char gap[0xac - 0x96];
    bool ready;
    bool vf01();
};

// FUNCTION: 006536c0
bool GameSearch::vf01() {
    Guard guard;
    bool result = false;
    if (active && (ready || test() || !pending))
        result = true;
    return result;
}
