// FUNCTION: 0x00b6f0c0
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

extern void* g_vtbl_fee16c;

struct Self_b6f0c0 {
    void* vtbl;
    unsigned short m_4;
    unsigned short m_6;
    int pad8[2];
    float m_10, m_14, m_18, m_1c;
    unsigned char m_20;
    unsigned char pad21[15];
    float m_30[14];
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    float m_78;
    float m_7c;
    float m_80;
    float m_84;
    unsigned int m_88, m_8c, m_90;
    unsigned int m_94, m_98, m_9c;
    int pada0[52];
    float m_170, m_174, m_178, m_17c;
    unsigned char m_180;

    Self_b6f0c0();
};

Self_b6f0c0::Self_b6f0c0() {
    m_6 = 1;
    vtbl = &g_vtbl_fee16c;
    m_88 = 0;
    m_8c = 0;
    m_90 = 0x80000000;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0x80000000;
    m_20 = 0;
    for (int i = 0; i < 14; i++) {
        m_30[i] = 0.0f;
    }
    m_68 = 1.0f;
    m_6c = 0.0f;
    m_70 = 2.0f;
    m_74 = 0.0f;
    m_78 = 0.0f;
    m_7c = 0.0f;
    m_80 = 0.0f;
    m_84 = 0.5f;
    m_17c = 0.0f;
    m_178 = 0.0f;
    m_174 = 0.0f;
    m_170 = 0.0f;
    m_1c = 0.0f;
    m_18 = 0.0f;
    m_14 = 0.0f;
    m_10 = 0.0f;
    m_180 = 0;
}
