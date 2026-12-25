// STATUS: MATCH
// DOES: [AI] Stores a number at offset 0x408 and sets the flag at offset 0x405, unless the flag at offset 0x1e4 is set.
// FUNCTION: 00952bd0
struct Cls {
    char pad0[0x1e4];
    unsigned char locked;
    char pad1[0x405 - 0x1e5];
    unsigned char pending;
    char pad2[0x408 - 0x406];
    int param;
    void SetPendingParam(int v);
};
void Cls::SetPendingParam(int v) {
    if (locked == 0) {
        pending = 1;
        param = v;
    }
}
