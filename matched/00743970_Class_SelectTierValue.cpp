// STATUS: MATCH
// DOES: [Network] Returns one of three values by the number of players: at offset 0x340 below 12, at offset 0x344 below 16, else at offset 0x348.
struct TierClass {
    char pad_0[0x340];
    int f340;
    int f344;
    int f348;
    int Class_SelectTierValue(int x);
};

// FUNCTION: 00743970
int TierClass::Class_SelectTierValue(int x) {
    if (x >= 0x10) {
        return f348;
    }
    if (x >= 0xc) {
        return f344;
    }
    return f340;
}
