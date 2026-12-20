// FUNCTION: 0x00abac80
// FLAGS: /O1 /Gy /MD
struct Obj {
    short m_0;
    char pad2[0x8e];
    short m_90;
    unsigned char m_92;
    char pad93;
    short m_94;
    short m_96;
    char pad98[0xc];
    short m_a4;
    unsigned char m_a6;
    char pada7;
    unsigned char m_a8;
    char pada9[7];
    short m_b0;
    unsigned char m_b2;
    char padb3[0xd];
    short m_c0;
    char padc2[2];
    short m_c4;
    void Init();
};
void Obj::Init() {
    m_0 = 2;
    m_90 = 0x12;
    m_92 = 1;
    m_94 = 0;
    m_96 = 0;
    m_a4 = 0x11;
    m_a6 = 1;
    m_a8 = 1;
    m_b0 = 0xe;
    m_b2 = 1;
    m_c0 = 0xc;
    m_c4 = 5;
}
