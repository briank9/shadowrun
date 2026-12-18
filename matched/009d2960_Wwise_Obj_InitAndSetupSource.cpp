// COMPILER: 1310
// FLAGS: /O2 /Gy

struct FormatDesc {
    unsigned long u0;
    unsigned long flags;
};

struct AudioBuf {
    void* pData;
    unsigned short u4;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
    unsigned short uA;
    unsigned long uC;
    unsigned long u10;
    float f14;
    unsigned long u18;
    unsigned long u1C;

    void Clear() {
        pData = 0;
        uValidFrames = 0;
        uMaxFrames = 0;
        uA = 0;
        uC = 0;
        u10 = 0xffffffff;
        f14 = 1.0f;
        u18 = 0xffffffff;
        u1C = 1;
    }
};

struct Decoder {
    char pad[0x1c];
    int Init(FormatDesc* pFmt, void* pArg);
};

struct SourceObj {
    char pad0[0xc];
    Decoder m_decoder;
    AudioBuf m_buf1;
    AudioBuf m_buf2;
    void* m_68;
    void* m_6c;
    unsigned char m_70;
    unsigned char m_71;

    int InitAndSetup(void* p1, FormatDesc* p2, void* p3, void* p4);
};

// FUNCTION: 009d2960
int SourceObj::InitAndSetup(void* p1, FormatDesc* p2, void* p3, void* p4) {
    m_6c = p4;
    m_68 = p1;
    m_71 = 0;
    m_70 = 0;
    m_buf1.Clear();
    m_buf2.Clear();
    if ((p2->flags & 0xf) <= 2) {
        return m_decoder.Init(p2, p3);
    }
    return 2;
}
