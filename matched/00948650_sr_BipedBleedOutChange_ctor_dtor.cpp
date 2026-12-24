// STATUS: MATCH
// DOES: [Network] Creates the message that a character starts or stops bleeding out.
// NAME: sr::BipedBleedOutChange::BipedBleedOutChange
namespace sr {
struct Entity { unsigned reserved; unsigned short id; };
struct StateOfTheWorldChange {
    StateOfTheWorldChange();
    virtual void Apply();
    bool active;
    char reserved[7];
};
struct Identifier {
    unsigned a, b, c, d;
    Identifier() : a(0), b(0), c(0), d(0) {}
    void operator=(const Identifier& o) { a = o.a; b = o.b; c = o.c; d = o.d; }
};
struct BipedBleedOutChange : StateOfTheWorldChange {
    unsigned reserved;
    Identifier identifier;
    unsigned short id;
    bool first, second;
    unsigned value;
    BipedBleedOutChange(Entity*, bool, bool, Identifier, unsigned);
};

// FUNCTION: 00948650
BipedBleedOutChange::BipedBleedOutChange(Entity* entity, bool a, bool b,
                                         Identifier key, unsigned n) {
    active = true;
    id = entity->id;
    identifier = key;
    first = a;
    second = b;
    value = n;
}
}
