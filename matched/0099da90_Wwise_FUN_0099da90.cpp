// STATUS: MATCH - wrong parameter count (ret N of the original), 8-byte key by value, 12-byte items
// FUNCTION: 0099da90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry for a pair of states from the list of special change times.
// NAME: AkStateTransitions_Remove

struct PairKey99 { int a, b; bool operator==(const PairKey99& o) const { return a == o.a && b == o.b; } };
struct PairItem99 {
    PairKey99 key;
    int value;
};

struct PairIter99 {
    PairItem99* pPairItem99;
    PairIter99& operator++() { ++pPairItem99; return *this; }
    bool operator!=(const PairIter99& r) const { return pPairItem99 != r.pPairItem99; }
};

struct AkPairKeyArray99 {
    unsigned int m_uReserved;
    PairItem99* m_pPairItem99s;
    PairItem99* m_pEnd;

    PairIter99 Begin() { PairIter99 it; it.pPairItem99 = m_pPairItem99s; return it; }
    PairIter99 End() { PairIter99 it; it.pPairItem99 = m_pEnd; return it; }

    PairIter99 FindEx(PairKey99 in_key) {
        PairIter99 it = Begin();
        PairIter99 itEnd = End();
        while (it != itEnd) {
            if (it.pPairItem99->key == in_key)
                break;
            ++it;
        }
        return it;
    }

    void Erase(PairIter99& in_rIter) {
        PairItem99* pPairItem99 = in_rIter.pPairItem99;
        PairItem99* pLast = m_pEnd - 1;
        while (pPairItem99 < pLast) {
            pPairItem99[0] = pPairItem99[1];
            ++pPairItem99;
        }
        --m_pEnd;
    }

    void Remove(PairKey99 in_key);
};

void AkPairKeyArray99::Remove(PairKey99 in_key) {
    PairIter99 it = FindEx(in_key);
    if (it != End())
        Erase(it);
}
