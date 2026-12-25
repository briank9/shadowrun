// STATUS: MATCH
// DOES: [Animation] Returns false only when the value at offset 0x54 is -1 or -2 and the one at offset 0x64 is zero, else true.
struct IdleObj {
    char pad_0[0x54];
    int state;   // +0x54
    char pad_58[0x64 - 0x58];
    int flag;    // +0x64
    int CheckStateNotIdle();
};
// FUNCTION: 008c1560
int IdleObj::CheckStateNotIdle() {
    if ((state == -1 || state == -2) && flag == 0) {
        return 0;
    }
    return 1;
}
