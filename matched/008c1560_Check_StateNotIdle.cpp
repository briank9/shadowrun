// STATUS: MATCH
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
