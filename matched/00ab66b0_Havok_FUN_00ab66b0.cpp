// STATUS: 50.5% 184/190B, ctor store order of identity Mat3s differs
// FLAGS: /O2 /Gy /EHsc /GS-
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
    Vec4 m_50;
    Mat3 m_60;
    Vec4 m_90;
    short m_a0;
    unsigned char m_a2;
    Obj();
};
// FUNCTION: 00ab66b0
Obj::Obj() {
    ref = 1;
    m_8 = 0;
    m_10 = 2;
    m_a0 = 7;
    m_20.setIdentity();
    m_50.setZero();
    m_60.setIdentity();
    m_90.setZero();
    m_a2 = 0;
}
