// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 0x18.
struct Cnt {
    int pad_0;
    int m_n;
    int Bytes();
};

// FUNCTION: 00546d80
int Cnt::Bytes() {
    return m_n * 24;
}
