// STATUS: MATCH
// FUNCTION: 0x004a46c0
// FLAGS: /Od
struct Obj {
    char pad_0[0x94];
    Obj* next;
    char pad_98[0xd];
    unsigned char flag;
    unsigned char GetFlagChained();
};
unsigned char Obj::GetFlagChained() {
    Obj* n = next;
    if (n) {
        return n->GetFlagChained();
    } else {
        return flag;
    }
}
