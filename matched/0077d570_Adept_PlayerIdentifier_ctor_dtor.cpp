// STATUS: MATCH
// DOES: [Player] Creates a record of a time and the identity of a player.
// NAME: PlayerTimeRecord_Construct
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
    void assign(const Pair* pair) {
        lo = pair->lo;
        hi = pair->hi;
        text[0] = 0;
    }
};
struct Record {
    double stamp;
    Identifier player;
    Record(double, const Identifier&);
};

// FUNCTION: 0077d570
Record::Record(double d, const Identifier& id) {
    stamp = d;
    player.assign(&id);
}
