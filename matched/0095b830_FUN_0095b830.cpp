// STATUS: MATCH
// DOES: [Animation] Returns the difference between the given value and the 32-bit value at offset 0x7a0 of the object.
struct Diff7a0 {
    char pad_0[0x7a0];
    int m_v;
    int Diff(int v);
};

// FUNCTION: 0095b830
int Diff7a0::Diff(int v) {
    return v - m_v;
}
