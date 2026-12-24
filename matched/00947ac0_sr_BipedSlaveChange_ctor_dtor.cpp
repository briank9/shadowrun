// STATUS: MATCH
// DOES: [Network] Creates the message that an object made by a magic or tech is joined to its character or taken from him.
// NAME: sr::BipedSlaveChange::BipedSlaveChange
namespace sr {
struct Entity { unsigned reserved; unsigned short id; };
struct StateOfTheWorldChange {
    StateOfTheWorldChange();
    virtual void Apply();
    bool active;
    char reserved[7];
};
struct BipedSlaveChange : StateOfTheWorldChange {
    unsigned short first, second;
    unsigned extended, removed, slot, index;
    BipedSlaveChange(Entity*, unsigned, Entity*, bool);
};

// FUNCTION: 00947ac0
BipedSlaveChange::BipedSlaveChange(Entity* a, unsigned value, Entity* b, bool add) {
    active = true;
    first = a->id;
    removed = !add;
    second = b->id;
    if (value <= 8) {
        slot = value;
        extended = 0;
    } else {
        index = value;
        extended = 1;
    }
}
}
