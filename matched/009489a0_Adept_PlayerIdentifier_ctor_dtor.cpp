// STATUS: MATCH
// DOES: [Network] Creates the message about which character a player watches; no longer in use, it only reports "Depricated".
// NAME: sr::PlayerObserveBipedChange::PlayerObserveBipedChange_ForPlayer
struct Pair {
    int lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
};
struct IdHead {
    virtual void build();
    char name[0x44];
    IdHead() { name[0] = 0; }
};
struct PlayerIdentifier : Pair, IdHead {
    virtual void build();
};
struct StateOfTheWorldChange {
    virtual void apply();
    char pad[12];
    StateOfTheWorldChange();
    ~StateOfTheWorldChange();
};
struct PlayerObserveBipedChange : StateOfTheWorldChange {
    virtual void apply();
    PlayerIdentifier id;
    PlayerObserveBipedChange(int, int);
};
int report(const wchar_t*);

// FUNCTION: 009489a0
PlayerObserveBipedChange::PlayerObserveBipedChange(int, int) {
    if (report(L"ClientObserveChangeMessageHandler - Depricated"))
        __debugbreak();
}
