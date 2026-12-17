// STATUS: MATCH
struct Cnt {
    int pad_0;
    int m_n;
    int Bytes();
};

// FUNCTION: 00546d80
int Cnt::Bytes() {
    return m_n * 24;
}
