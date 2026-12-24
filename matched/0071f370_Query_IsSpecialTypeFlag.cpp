// STATUS: MATCH
// DOES: [Network] Tells whether an object is of a kind whose changes are sent to the other players.
// NAME: Entity_IsNetworkSynced
struct Type {
    int reserved[2];
    unsigned value;
};
struct Query {
    int reserved;
    unsigned short flags;
    Type* type;
};

// FUNCTION: 0071f370
bool __stdcall Query_IsSpecialTypeFlag(Query* query) {
    unsigned flags = query->flags;
    unsigned kind = (flags & 0x8000) ? 0 : (flags >> 13) & 3;
    if (kind != 1)
        return false;
    switch (query->type->value & 0xfff) {
    case 3:
    case 0x12:
    case 0x1e:
    case 0x2b:
    case 0x81:
    case 0xb1:
    case 0x15f:
        return true;
    }
    return false;
}
