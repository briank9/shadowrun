// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Takes up to 0x10 blocks from an order; tells whether more are left.
// NAME: hkIntegrateJob_popSolveExport_00adda90
struct Out {
    int f00;
    void* f04;
    char pad[0x10];
    int f18;
    int f1c;
    int f20;
};
struct Table {
    void** items;
};
struct Iter {
    unsigned short m_pad0;
    unsigned short m_idx;
    char pad[0xc];
    int m_n10;
    int m_ptr14;
    int m_rem18;
    int step(Table* t, Out* out);
};
// FUNCTION: 00adda90
int Iter::step(Table* t, Out* out) {
    out->f04 = t->items[m_idx];
    if (m_rem18 > 0x10) {
        ++m_n10;
        m_rem18 -= 0x10;
        m_ptr14 += 0x10;
        out->f18 = 0x10;
        out->f20 = 0x200;
        return 1;
    }
    return 0;
}
