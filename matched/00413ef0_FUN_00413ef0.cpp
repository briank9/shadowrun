// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x24 of the object; the argument points to the index.
struct Tbl {
    char pad_0[0x24];
    int m_arr[1];
    int Lookup(const int* idx);
};

// FUNCTION: 00413ef0
int Tbl::Lookup(const int* idx) {
    return m_arr[*idx];
}
