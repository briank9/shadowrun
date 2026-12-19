// STATUS: 38.7% field init schedule diff
// FLAGS: /O2 /Gy

struct hk_00ab4bc0 {
    unsigned short m_00;
    char m_pad02[0x8e];
    unsigned short m_90;
    unsigned char m_92;
    char m_pad93;
    unsigned short m_94;
    unsigned short m_96;
    char m_pad98[0x8];
    unsigned short m_a0;
    unsigned char m_a2;
    char m_pada3[0x5];
    unsigned short m_a8;
    char m_padaa[0x2];
    unsigned short m_ac;
    char m_padae[0x2];
    unsigned short m_b0;
    char m_padb2[0x2];
    unsigned short m_b4;

    hk_00ab4bc0();
};

// FUNCTION: 00ab4bc0
hk_00ab4bc0::hk_00ab4bc0() {
    m_00 = 2;
    m_90 = 0xb;
    m_92 = 1;
    m_94 = 0;
    m_96 = 0;
    m_a0 = 10;
    m_a2 = 1;
    m_a8 = 0xd;
    m_ac = 7;
    m_b0 = 7;
    m_b4 = 9;
}
