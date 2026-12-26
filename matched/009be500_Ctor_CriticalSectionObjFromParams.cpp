// STATUS: MATCH
// FUNCTION: 009be500
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a playing instance for a container that plays continuously: takes over the list of open containers and the running fades.
// NAME: Wwise::ContinuousPBI_ctor
// COMPILER: 1310
extern unsigned long g_nextId;
struct RefObj {
    void w_InterlockedIncrement();
};
struct InitParams {
    void* m_p0;
    void* m_p4;
    unsigned long m_8;
    unsigned char m_b12 : 1;
    unsigned char : 0;
    unsigned char m_b13 : 1;
    RefObj* m_p10;
    unsigned long m_14;
};
struct IRtpc { virtual void vf0(); };
struct ITrans { virtual void vf0(); };
struct IChild { virtual void vf0(); };
struct Base : IRtpc, ITrans, IChild {
    Base(int a, int b, int c, int d, int e, int f, int g);
};
struct Derived : Base {
    unsigned char pad0c[0x44];
    void* m_p50;
    void* m_p54;
    unsigned char m_b58_0 : 1;
    unsigned char m_b58_1 : 1;
    unsigned long m_5c;
    unsigned char pad60[0x70];
    unsigned long m_d0;
    unsigned char padd4[0x74];
    RefObj* m_p148;
    unsigned long m_14c;
    unsigned char pad150[0x40];
    unsigned long m_190;
    unsigned long m_194;
    unsigned long m_b198 : 4;
    unsigned char m_b19c : 3;
    virtual void vf0();
    void Buffer_CopyTwoSizedBlocks(int p6);
    Derived(int p1, int p2, int p3, InitParams* p4, int p5, int p6, unsigned char p7, int p8, int p9);
};
Derived::Derived(int p1, int p2, int p3, InitParams* p4, int p5, int p6, unsigned char p7, int p8, int p9)
    : Base(p1, p2, p3, p5, p6, p8, p9) {
    m_p148 = p4->m_p10;
    if (m_p148) {
        m_p148->w_InterlockedIncrement();
    }
    m_190 = 0; m_194 = 0; m_b198 = 0; m_b19c = p7 & 1;
    if (m_5c == 0) {
        m_5c = g_nextId++;
    }
    m_d0 = p4->m_14;
    if (m_p50 == 0) {
        m_p50 = p4->m_p0;
        p4->m_p0 = 0;
        m_b58_0 = p4->m_b12;
    }
    if (m_p54 == 0) {
        m_p54 = p4->m_p4;
        p4->m_p4 = 0;
        m_b58_1 = p4->m_b13;
    }
    m_14c = 0;
    Buffer_CopyTwoSizedBlocks(p6);
}
