// STATUS: MATCH
// DOES: [AI] Asks the character to use something: stores its number at offset 0x344 and sets the flag at offset 0x360, unless the flag at offset 0x1e4 is set.
// FUNCTION: 00952bb0
struct Obj {
    char pad0[0x1e4];
    unsigned char locked;
    char pad1[0x344 - 0x1e5];
    int value;
    char pad2[0x360 - 0x348];
    unsigned char pending;
    void SetValue0x344IfNotLocked(int v);
};
void Obj::SetValue0x344IfNotLocked(int v) {
    if (locked == 0) {
        pending = 1;
        value = v;
    }
}
