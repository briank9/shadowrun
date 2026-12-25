// STATUS: MATCH (8-byte struct with default ctor returned by value (hidden return pointer))
// DOES: [Core] Returns the chosen 8-byte entry of the array at offset 0x2a8 through the first argument.
struct Pair8 { int a; int b; Pair8() {} };
struct Vec2Table {
    char pad_00[0x2a8];
    Pair8 pairs[1];
    Pair8 CopyPairAtIndex(int idx);
};

// FUNCTION: 00811b60
Pair8 Vec2Table::CopyPairAtIndex(int idx) {
    return pairs[idx];
}
