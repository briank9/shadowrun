// STATUS: MATCH
// DOES: [Network] Sets the values at offsets 0x168 and 0x160 of the object to zero and sets the 32-bit value at offset 0x164 of the object to 0x80000000.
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
