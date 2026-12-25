// STATUS: MATCH
// DOES: [Lights] Returns bit 9 of the first value of the chosen 240-byte light at offset 0x10c, or false for a negative number.
struct FlagTable {
    char pad_0[0x10c];
    char* tbl;
    bool TestBit9AtIndex(int idx);
};

// FUNCTION: 007a66b0
bool FlagTable::TestBit9AtIndex(int idx) {
    if ((idx & 0x80000000) == 0) {
        char* t = tbl;
        unsigned i = (unsigned)idx & 0xffff;
        unsigned* e = (unsigned*)(t + i * 0xf0);
        return ((*e >> 9) & 1) != 0;
    }
    return false;
}
