// STATUS: MATCH (1-byte struct returned via hidden pointer)
// DOES: [Physics] Looks up a yes/no mark of the agent for two shape types.
// NAME: hkCollisionDispatcher_getIsAgent3Symmetric_00b19210
// FUNCTION: 00b19210
struct hkB { unsigned char v; };
struct hkTbl2 {
    hkB Lookup(int a, int b);
};
hkB hkTbl2::Lookup(int a, int b) {
    unsigned char v = *(unsigned char*)((char*)this + 0x194 + ((a << 5) + b));
    hkB r; r.v = *(unsigned char*)((char*)this + 0x9a4 + 20 * v);
    return r;
}
