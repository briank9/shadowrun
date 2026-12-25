// STATUS: MATCH
// DOES: [Core] Sets the given bits in the value at offset 0x84.
struct Flags84 {
    char pad_0[0x84];
    unsigned int m_flags;
    void OrFlags(unsigned int v);
};

// FUNCTION: 007aa890
void Flags84::OrFlags(unsigned int v) {
    m_flags |= v;
}
