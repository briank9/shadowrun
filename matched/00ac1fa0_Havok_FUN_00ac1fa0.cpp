// STATUS: 70.4% exact 81 bytes; init store scheduling order before Sub ctor
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Sub {
    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    short pad6;
    int m_8;
    Sub(unsigned char b) : m_0(0), m_4(b), m_8(0) {
        m_5 = 0x7f;
    }
    void setOff(void* base) {
        m_5 = (unsigned char)((char*)base - (char*)this);
    }
};
struct Obj {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
    unsigned char m_11;
    short m_12;
    Sub m_14;
    int m_20;
    int m_24;
    int m_28;
    unsigned int m_2c;
    Obj(int a, int b, unsigned char c);
};
// FUNCTION: 00ac1fa0
Obj::Obj(int a, int b, unsigned char c)
    : m_0(a), m_4(-1), m_8(b), m_c(0), m_10(0), m_14(c) {
    m_14.setOff(this);
    m_11 = 0;
    m_12 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0x80000000u;
}
