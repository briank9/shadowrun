// STATUS: 97.6% (stack slot reuse k2 vs k1)
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Elem12 {
    int a, b, c;
};

struct Iter {
    Elem12* pItem;
    Iter() {}
};

struct Vec12 {
    int m_uReserved;
    Elem12* m_pItems;
    Elem12* m_pEnd;

    Iter FindEx(int k1, int k2);
    void Erase(Iter it) {
        Elem12* p = it.pItem;
        Elem12* pLast = m_pEnd - 1;
        while (p < pLast) {
            p[0] = p[1];
            ++p;
        }
        --m_pEnd;
    }

    void Vec_EraseAt0xc(int k1, int k2);
};

// FUNCTION: 009bd1b0
void Vec12::Vec_EraseAt0xc(int k1, int k2) {
    Iter it = FindEx(k1, k2);
    if (it.pItem != m_pEnd) {
        Erase(it);
    }
}
