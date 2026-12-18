// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c0860
// STATUS: 53.8%
struct Record {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    Record() : f4(0), f8(0), fc(0), f10(0), f14(0) {}
};
struct Pool {
    unsigned int m_ulReserved;
    Record* m_pFirst;
    Record* m_pLast;
    bool Grow(int delta);
    Record* AllocRecord();
};
Record* Pool::AllocRecord() {
    unsigned int count = (m_pLast - m_pFirst);
    if (count >= m_ulReserved) {
        if (!Grow(2) || count >= m_ulReserved) {
            return 0;
        }
    }
    Record* p = m_pLast;
    if (p) {
        p->f4 = 0;
        p->f8 = 0;
        p->fc = 0;
        p->f10 = 0;
        p->f14 = 0;
    }
    Record* ret = m_pLast;
    m_pLast = ret + 1;
    return ret;
}
