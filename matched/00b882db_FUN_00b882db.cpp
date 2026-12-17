// STATUS: MATCH
// FUNCTION: 00b882db
struct hkFlagPair {
    char pad_0[0xbc];
    int a_bc;
    int b_c0;
    char pad_c4[4];
    int flags_c8;
    void Set(int x, int y);
};
void hkFlagPair::Set(int x, int y) { flags_c8 |= 4; a_bc = x; b_c0 = y ? y : y; }
