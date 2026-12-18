// STATUS: 95.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct StreamObj {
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
    virtual int Read(int* p30, int* p38, int flags);
};

struct OwnerObj {
    unsigned char pad00[0xcc];
    unsigned short wcc;
};

struct Parser {
    unsigned char pad04[0x08];
    OwnerObj* m_pOwner;
    unsigned char pad10[0x14];
    StreamObj* m_pStream;
    unsigned char pad28[0x04];
    int m_f2c;
    int m_f30;
    int m_f34;
    int m_f38;
    unsigned char m_b3c;
    unsigned char m_b3d;
    unsigned char pad3e[0x12];
    int m_f50;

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
    virtual int vf30(unsigned int w);

    void Stream_AdvanceBufferCursor();
    int Parser_ReadTokenResult();
};

// FUNCTION: 009d6290
int Parser::Parser_ReadTokenResult() {
    int res = m_pStream->Read(&m_f30, &m_f38, 0);
    if (res == 0x2e) {
        m_b3d = 1;
        return 0x3f;
    }
    if (res != 0x2d && res != 0x11)
        return 2;
    m_b3d = 0;
    res = vf30(m_pOwner->wcc);
    if (res == 1) {
        m_f50 = m_f2c;
        Stream_AdvanceBufferCursor();
        return 1;
    }
    return res;
}
