// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given key and mark from an array, when there is one.
// NAME: AkKeyFlagArray_Unset_009bd1b0

struct Elem12 {
    int a, b, c;
};

struct Iter {
    Elem12* pItem;
    Iter() {}
};

struct Key { int a, b; };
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

    void Vec_EraseAt0xc(Key k);
};

// FUNCTION: 009bd1b0
void Vec12::Vec_EraseAt0xc(Key k) {
    Iter it = FindEx(k.a, k.b);
    if (it.pItem != m_pEnd) {
        Erase(it);
    }
}
