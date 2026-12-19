// STATUS: PARTIAL 0085acd0 96.2%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0433
// FUNCTION: 0085acd0
struct Item12_0085acd0 {
    int a, b, c;
};
Item12_0085acd0* __cdecl copyFwd_00859e80(Item12_0085acd0* dst, Item12_0085acd0* end, Item12_0085acd0* src);
struct Vec_0085acd0 {
    int pad;
    Item12_0085acd0* m_first;
    Item12_0085acd0* m_last;
    Item12_0085acd0* m_end;
    unsigned int size() const {
        return m_first == 0 ? 0 : (unsigned int)(m_last - m_first);
    }
    void insertRange(Item12_0085acd0* where, unsigned int count, const Item12_0085acd0& val);
    void resize(unsigned int n, Item12_0085acd0 val);
};
void Vec_0085acd0::resize(unsigned int n, Item12_0085acd0 val) {
    if (size() < n) {
        insertRange(m_last, n - size(), val);
    } else if (m_first != 0 && n < (unsigned int)(m_last - m_first)) {
        Item12_0085acd0* p = m_first + n;
        if (p != m_last) {
            m_last = copyFwd_00859e80(m_last, m_last, p);
        }
    }
}
