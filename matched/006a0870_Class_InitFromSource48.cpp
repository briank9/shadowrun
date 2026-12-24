// STATUS: MATCH
// DOES: [Network] Sets the leader of a new party; the party has no match yet.
// NAME: PCNetwork::PartyState::InitLeader
struct NameBase { char name[0x48]; };
struct Id { unsigned lo, hi; };
struct Source : NameBase, Id {};

struct Object {
    char pad_0[0x11c];
    bool active;
    char pad_11d[0x160 - 0x11d];
    Id id;
    bool changed;
    char pad_169[0x1bc - 0x169];
    unsigned field_1bc;
    int field_1c0;
    void InitFromSource48(const Source* src);
};

// FUNCTION: 006a0870
void Object::InitFromSource48(const Source* src)
{
    changed = false;
    id.lo = 0;
    id.hi = 0x80000000;
    const Id* key = src;
    id = *key;
    active = false;
    field_1bc = 0x80000000;
    field_1c0 = 0;
}
