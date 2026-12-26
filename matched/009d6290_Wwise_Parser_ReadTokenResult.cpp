// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d6290
// STATUS: MATCH
// DOES: [Audio] Fetches the first part of a sound file and reads its header; returns 63 while the data are not there yet.
// NAME: Wwise::SourceStream_ReadHeader
typedef unsigned char u8;
typedef unsigned short u16;
struct Inner {
    char pad0[0xcc];
    u16 m_cc;
};
struct Reader {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual int Read(int* a, int* b, int c);
};
struct Parser {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual int Vf30(unsigned int x);
    int pad4[2];
    Inner* m_c;     // 0x0c
    int pad10[5];
    Reader* m_24;   // 0x24
    int pad28;
    int m_2c;       // 0x2c
    int m_30;       // 0x30
    int pad34;
    int m_38;       // 0x38
    u8 pad3c;
    u8 m_3d;        // 0x3d
    u8 pad3e[2];
    int pad40[4];
    int m_50;       // 0x50
    void Advance();
    int ReadTokenResult();
};
int Parser::ReadTokenResult() {
    int r = m_24->Read(&m_30, &m_38, 0);
    if (r == 0x2e) {
        m_3d = 1;
        return 0x3f;
    }
    if (r != 0x2d && r != 0x11) {
        return 2;
    }
    m_3d = 0;
    unsigned int val = m_c->m_cc;
    int res = Vf30(val);
    if (res == 1) {
        m_50 = m_2c;
        Advance();
        return 1;
    }
    return res;
}
