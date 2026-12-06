// STATUS: MATCH
// FLAGS: /O1 /Gy
struct FlagHolder {
    char pad_0[4];
    unsigned flags;  // +0x4
    int Class_IsFlagVisible();
};

// FUNCTION: 00b8002f
int FlagHolder::Class_IsFlagVisible() {
    if ((flags & 4) == 0 && ((flags & 8) == 0 || (flags & 2) != 0)) return 1;
    return 0;
}
