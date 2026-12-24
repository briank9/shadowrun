// STATUS: MATCH
// DOES: [Network] Tells whether the search for matches of friends is still running.
// NAME: Netlib::FriendGameSearch::IsSearching
void Network_Lock();
void Network_CheckLockHoldTime();
struct NetworkGuard {
    NetworkGuard() { Network_Lock(); }
    ~NetworkGuard() { Network_CheckLockHoldTime(); }
};
namespace Netlib {
struct FriendGameSearch {
    virtual void vf00();
    virtual bool vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual bool vf06();
    char pad04[0x90];
    bool started, done;
    char pad96[0x2a];
    int state;
};
}

// FUNCTION: 00653770
bool Netlib::FriendGameSearch::vf01() {
    NetworkGuard guard;
    return started && !done && ((state > 0 && state <= 3) || vf06());
}
