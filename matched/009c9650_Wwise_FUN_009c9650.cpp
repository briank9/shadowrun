// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c9650

struct Iter_009c9650 {
    int* p;
    Iter_009c9650(const Iter_009c9650& o) : p(o.p) {}
};
struct Arr_009c9650 {
    int pad0;
    int* m_pBegin;
    int* m_pEnd;
    Iter_009c9650 EraseSwap(Iter_009c9650& it);
};
Iter_009c9650 Arr_009c9650::EraseSwap(Iter_009c9650& it) {
    if ((unsigned int)(m_pEnd - m_pBegin) > 1) {
        *it.p = *(m_pEnd - 1);
    }
    --m_pEnd;
    return it;
}
