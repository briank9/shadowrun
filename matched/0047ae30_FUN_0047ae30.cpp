// STATUS: MATCH (returns the new total)
// DOES: [Core] Adds the given value to the 32-bit value at offset 4 of the object and returns the new value.
struct Acc {
    int pad_0;
    int m_total;
    int Add(int v);
};

// FUNCTION: 0047ae30
int Acc::Add(int v) {
    int t = m_total + v; m_total = t; return t;
}
