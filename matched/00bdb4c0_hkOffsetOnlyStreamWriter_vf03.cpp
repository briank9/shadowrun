// STATUS: MATCH
// FLAGS: /O2 /Gy /MD
// DOES: [Files] Counts the bytes that would be written and moves the position on; nothing is stored.
// NAME: hkOffsetOnlyStreamWriter_Write
// vf03 = write(buf, nbytes): returns nbytes (eax stays live, so m_eofOffset goes to esi).
template<class T> inline T max2v(T x, T y){ return x > y ? x : y; }
struct hkOffsetOnlyStreamWriter {
    int pad0[2];
    int m_08;
    int m_0c;
    int vf03(const void* a, int n);
};
// FUNCTION: 00bdb4c0
int hkOffsetOnlyStreamWriter::vf03(const void*, int n) {
    m_08 += n;
    m_0c = max2v(m_08, m_0c);
    return n;
}
