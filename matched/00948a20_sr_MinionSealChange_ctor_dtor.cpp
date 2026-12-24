// STATUS: MATCH
// DOES: [Network] Creates the message that the seal of a minion changes.
// NAME: sr::MinionSealChange::MinionSealChange
struct Base {
    virtual void v0();
    volatile bool active;
    char pad[7];
    Base();
};
struct Source { int pad; unsigned short id; };
struct Position { float x, y, z; };
struct MinionSealChange : Base {
    virtual void v0();
    unsigned short first, optional, second;
    volatile Position pos;
    MinionSealChange(Source*, Source*, Source*, const Position&);
};

// FUNCTION: 00948a20
MinionSealChange::MinionSealChange(Source* a, Source* b, Source* c, const Position& p) {
    first = a->id;
    second = b->id;
    if (c)
        optional = c->id;
    else
        optional = 0;
    pos.x = p.x;
    pos.y = p.y;
    pos.z = p.z;
    active = true;
}
