// STATUS: 28.1% (max branch reg alloc)
// FUNCTION: 00bdb4c0
struct hkOffsetOnlyStreamWriter {
    int pad0[2];
    int m_08;
    int m_0c;
    void vf03(int a, int n);
};
void hkOffsetOnlyStreamWriter::vf03(int, int n) {
    m_08 += n;
    int a = m_08;
    int b = m_0c;
    m_0c = (a > b) ? a : b;
}
