// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 0x48.
struct Cnt72 {
    int pad_0;
    int m_n;
    int Total();
};

// FUNCTION: 007a2840
int Cnt72::Total() {
    return m_n * 72;
}
