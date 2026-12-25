// STATUS: MATCH
// DOES: [Player] Returns whether the flag at offset 0xcd8 is set or the float at offset 0xcdc is above zero.
struct PendObj {
    char pad_00[0xcd8];
    unsigned char flag;
    float timer;
    bool HasPendingState();
};

// FUNCTION: 007a94f0
bool PendObj::HasPendingState() {
    if (flag == 0) {
        if (timer > 0.0f) return true;
        return false;
    }
    return true;
}
