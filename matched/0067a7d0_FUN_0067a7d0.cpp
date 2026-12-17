// STATUS: MATCH
// Thiscall reset of three fields: byte +0x168 = 0, int +0x160 = 0, int +0x164 = 0x80000000.
struct ResetRec {
    char pad_0[0x160];
    int a160;
    unsigned int a164;
    unsigned char b168;
    void Reset();
};

// FUNCTION: 0067a7d0
void ResetRec::Reset() {
    b168 = 0;
    a160 = 0;
    a164 = 0x80000000;
}
