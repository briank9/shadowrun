// FUNCTION: 0x0063a350
// STATUS: PARTIAL (29.5%)
extern void* g_subVtbl;
struct Sub {
    unsigned char f0;
    char pad1[0xb];
    unsigned char fc;
    char padd[3];
    int m_10;
    void* m_14;
    unsigned char m_18;
    char pad19[0x3f];
    unsigned char m_58;
    char pad59[9];
    unsigned char m_62;
    char pad63[0x11];
    Sub* m_74;
    Sub* m_78;
    Sub(Sub* next, Sub* prev)
        : f0(1), fc(0), m_10(0), m_18(0), m_14(&g_subVtbl),
          m_58(1), m_62(1), m_74(next), m_78(prev) {}
};
struct Owner {
    Sub m_a;
    Sub m_b;
    int m_f8;
    Owner();
};
Owner::Owner() : m_a(&m_b, 0), m_b(0, &m_a), m_f8(0) {}
