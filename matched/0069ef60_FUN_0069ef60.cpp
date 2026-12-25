// STATUS: MATCH
// DOES: [Core] Returns the chosen 64-bit entry of the array at offset 0xf8 through the first argument.
struct PairSlot {
    int lo;
    int hi;
};

struct PairTable {
    char pad_00[0xf8];
    PairSlot slots[1];
    PairSlot Get(int idx);
};

// FUNCTION: 0069ef60
PairSlot PairTable::Get(int idx) {
    return slots[idx];
}
