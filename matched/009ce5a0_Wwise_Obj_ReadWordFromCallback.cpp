// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips a number of samples: fetches a buffer, gives out how many samples were in it, and gives it back unused.
// NAME: Wwise::VoiceNode_SkipFrames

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

    AudioBuf()
        : pData(0)
        , uValidFrames(0)
        , uMaxFrames(0)
        , uA(0)
        , uC(0)
        , u10(0xffffffff)
        , f14(1.0f)
        , u18(0xffffffff)
        , u1C(1) {}
};

struct CallbackObj {
    virtual void V0();
    virtual int GetBuffer(AudioBuf* pBuf);
    virtual void ReleaseBuffer(AudioBuf* pBuf);

    int ReadWord(unsigned long* pOut);
};

// FUNCTION: 009ce5a0
int CallbackObj::ReadWord(unsigned long* pOut) {
    AudioBuf buf;
    buf.uMaxFrames = (unsigned short)(*pOut);
    int res = GetBuffer(&buf);
    if (buf.pData) {
        *pOut = buf.uValidFrames;
        ReleaseBuffer(&buf);
    } else {
        *pOut = 0;
    }
    return res;
}
