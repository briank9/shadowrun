// STATUS: MATCH
// DOES: [Memory] Creates the base of the common memory object: counters at zero, no limit.
// NAME: hkMemory_ctor
// FUNCTION: 00a4a1d0
struct hkMemory {
    virtual void vf00();
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    hkMemory();
};
hkMemory::hkMemory() {
    m_c = 1;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_4 = 0;
    m_8 = 0x7fffffff;
}
