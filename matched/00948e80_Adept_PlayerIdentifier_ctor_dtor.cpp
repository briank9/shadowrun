// STATUS: MATCH
// DOES: [Network] Creates the message that a player is taken out of the match.
// NAME: sr::PlayerRemovedChange::PlayerRemovedChange_ForPlayer
struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
};
struct Name {
    virtual void v0();
    char text[0x44];
    Name() { text[0] = 0; }
};
struct Identifier : Pair, Name {
    virtual void v0();
    void assign(const Identifier& other) {
        const Pair* pair = &other;
        lo = pair->lo;
        hi = pair->hi;
        text[0] = 0;
    }
};
struct Base {
    virtual void v0();
    char pad[0xC];
    Base();
};
struct Record : Base {
    virtual void v0();
    Identifier player;
    Record(const Record& source);
};

// FUNCTION: 00948e80
Record::Record(const Record& source) {
    player.assign(source.player);
}
