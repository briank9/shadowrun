// STATUS: MATCH
struct Diff7a0 {
    char pad_0[0x7a0];
    int m_v;
    int Diff(int v);
};

// FUNCTION: 0095b830
int Diff7a0::Diff(int v) {
    return v - m_v;
}
