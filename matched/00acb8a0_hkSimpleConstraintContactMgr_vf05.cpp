// FUNCTION: 0x00acb8a0
// STATUS: 0.1% (draft partial; hkSimpleConstraintContactMgr vf05)
// FLAGS: /O2 /Gy

struct Body {
    char pad[0x10];
    signed char m_off;
};

struct hkSimpleConstraintContactMgr {
    char pad[0x12];
    short m_counter;

    void vf05(Body* a, int b, int c, unsigned int* d);
};

void hkSimpleConstraintContactMgr::vf05(Body* a, int b, int c, unsigned int* d) {
    short s = m_counter;
    m_counter = (short)(s - 1);
    if (s == 0) {
        unsigned short v = *(unsigned short*)((char*)a + a->m_off + 0x6a);
        *d = (unsigned int)v + (unsigned int)b + (unsigned int)c;
    }
}
