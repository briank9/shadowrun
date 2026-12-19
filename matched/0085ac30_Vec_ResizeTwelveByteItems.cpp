// STATUS: PARTIAL 0085ac30 96.2%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0433
// FUNCTION: 0085ac30
struct Item12_0085ac30 {
    int a, b, c;
};
Item12_0085ac30* __cdecl copyBack_00859dc0(Item12_0085ac30* dst, Item12_0085ac30* end, Item12_0085ac30* src);
struct Vec_0085ac30 {
    int pad;
    Item12_0085ac30* m_first;
    Item12_0085ac30* m_last;
    Item12_0085ac30* m_end;
    unsigned int size() const {
        return m_first == 0 ? 0 : (unsigned int)(m_last - m_first);
    }
    void insertRange(Item12_0085ac30* where, unsigned int count, const Item12_0085ac30& val);
    void resize(unsigned int n, Item12_0085ac30 val);
};
void Vec_0085ac30::resize(unsigned int n, Item12_0085ac30 val) {
    if (size() < n) {
        insertRange(m_last, n - size(), val);
    } else if (m_first != 0 && n < (unsigned int)(m_last - m_first)) {
        Item12_0085ac30* p = m_first + n;
        if (p != m_last) {
            m_last = copyBack_00859dc0(m_last, m_last, p);
        }
    }
}
