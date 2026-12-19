// FUNCTION: 0x00abbbc0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Mat4x4 {
    float m[4][4];
};

struct hkObj_abbbc0 {
    virtual ~hkObj_abbbc0();
    unsigned short m_memSize;
    unsigned short m_refCount;
    int m_pad8;
    int m_padC;
    unsigned short m_type;
    char m_pad12[0x0e];
    Mat4x4 m_a; // 0x20
    Mat4x4 m_b; // 0x60
    unsigned short m_fA0;
    unsigned char m_fA2;
    unsigned char m_fA3;
    unsigned short m_fA4;
    hkObj_abbbc0();
};

hkObj_abbbc0::hkObj_abbbc0() {
    m_refCount = 1;
    m_pad8 = 0;
    m_type = 2;
    m_fA0 = 12;
    m_fA4 = 5;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 4; ++j)
            m_a.m[i][j] = 0.0f;
    m_a.m[0][0] = 1.0f;
    m_a.m[1][1] = 1.0f;
    m_a.m[2][2] = 1.0f;
    m_a.m[3][3] = 0.0f;
    m_a.m[3][2] = 0.0f;
    m_a.m[3][1] = 0.0f;
    m_a.m[3][0] = 0.0f;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 4; ++j)
            m_b.m[i][j] = 0.0f;
    m_b.m[0][0] = 1.0f;
    m_b.m[1][1] = 1.0f;
    m_b.m[2][2] = 1.0f;
    m_b.m[3][3] = 0.0f;
    m_b.m[3][2] = 0.0f;
    m_b.m[3][1] = 0.0f;
    m_b.m[3][0] = 0.0f;
    m_fA2 = 0;
}
