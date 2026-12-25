// STATUS: MATCH
// DOES: [Memory] Creates a hidden number of the kind unsigned long, with a place in the protected memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Mgr {
    void __thiscall reg(int* a, int* b);
};
extern "C" Mgr* g_mgr;
struct Base {
    int m_4;
    int m_8;
    Base() {
        m_8 = 0;
        m_4 = 0;
    }
    virtual ~Base();
};
struct ObfULong : public Base {
    ObfULong();
};
// FUNCTION: 00976e60
ObfULong::ObfULong() {
    g_mgr->reg(&m_8, &m_4);
}
