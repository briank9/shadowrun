// STATUS: 35.6% 187/191B, ctor store order of identity Mat3s differs
// FLAGS: /O2 /Gy /EHsc /GS-
extern "C" float g_c1;
extern "C" float g_c2;
struct Vec4 {
    float x, y, z, w;
    void setZero() { x = y = z = w = 0.0f; }
};
struct Mat3 {
    Vec4 c0, c1, c2;
    void setIdentity() {
        c0.setZero(); c1.setZero(); c2.setZero();
        c0.x = 1.0f; c1.y = 1.0f; c2.z = 1.0f;
    }
};
struct Obj {
    virtual void v0();
    short size;
    short ref;
    int m_8;
    int padc;
    short m_10;
    char pad12[0xe];
    Mat3 m_20;
    Mat3 m_50;
    short m_80;
    unsigned char m_82;
    unsigned char m_83;
    float m_84;
    float m_88;
    float m_8c;
    short m_90;
    unsigned char m_92;
    Obj();
};
// FUNCTION: 00abae80
Obj::Obj() {
    ref = 1;
    m_8 = 0;
    m_10 = 4;
    m_80 = 0xe;
    m_82 = 1;
    m_90 = 0xc;
    m_20.setIdentity();
    m_50.setIdentity();
    m_92 = 0;
    m_83 = 0;
    m_84 = g_c1;
    m_88 = g_c2;
    m_8c = 0.0f;
}
