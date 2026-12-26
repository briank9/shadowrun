// STATUS: MATCH
// NOTE: the two buffer resets must be written out; an inline Clear() member schedules the stores differently.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up the pitch step of a voice with empty buffers; returns 2 for more than two channels.
// NAME: Wwise::PitchNode_Init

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
    m_71 = 0; m_70 = 0;
    m_6c = p4;
    m_68 = p1;
    m_buf1.pData = 0;
    m_buf1.uValidFrames = 0; m_buf1.uMaxFrames = 0; m_buf1.uA = 0;
    m_buf1.uC = 0;
    m_buf1.u10 = 0xffffffff;
    m_buf1.u18 = 0xffffffff;
    m_buf1.f14 = 1.0f;
    m_buf1.u1C = 1;
    m_buf2.pData = 0;
    m_buf2.uValidFrames = 0; m_buf2.uMaxFrames = 0; m_buf2.uA = 0;
    m_buf2.uC = 0;
    m_buf2.u10 = 0xffffffff;
    m_buf2.u18 = 0xffffffff;
    m_buf2.f14 = 1.0f;
    m_buf2.u1C = 1;
    if ((p2->flags & 0xf) > 2) { return 2; } else { return m_decoder.Init(p2, p3); }
}
