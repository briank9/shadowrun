// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the constraint between two bodies, or returns 0.
// NAME: hkWorldConstraintUtil_getConstraint
struct Link {
    void *value;
    unsigned a, b;
    char rest[0x30 - 12];
};
struct Table {
    char pad[0x6c];
    Link *links;
    unsigned short count;
};

// FUNCTION: 00adf020
void *FindLink(Table *a, Table *b) {
    Table *pair[2] = {a, b};
    for (int i = 0; i < 2; ++i) {
        Table *owner = pair[i];
        Table *other = pair[1 - i];
        for (int j = 0; j < owner->count; ++j) {
            Link &link = owner->links[j];
            if ((link.a ^ link.b ^ (unsigned)owner) == (unsigned)other)
                return owner->links[j].value;
        }
    }
    return 0;
}
