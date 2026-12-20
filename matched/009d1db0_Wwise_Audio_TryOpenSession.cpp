// TARGET: 0x009d1db0
// FUNCTION: 0x009d1db0
// COMPILER: SP1
// FLAGS: /O2 /Gy
// NAME: Wwise::Audio_TryOpenSession

static unsigned short g_blockSize;
static unsigned char g_flag;

struct IDevObj {
    virtual int m00() = 0;
    virtual int m04() = 0;
    virtual int m08() = 0;
    virtual int m0c(void* desc, void** out, void* extra) = 0;
};
static IDevObj* g_dev;

struct ISession {
    virtual int m00() = 0;
    virtual int m04() = 0;
    virtual int Release() = 0;
    virtual int m0c() = 0;
    virtual int m10() = 0;
    virtual int m14() = 0;
    virtual int m18() = 0;
    virtual int m1c() = 0;
    virtual int m20() = 0;
    virtual int m24() = 0;
    virtual int m28() = 0;
    virtual int m2c() = 0;
    virtual int m30(void* a, int b) = 0;
    virtual int m34() = 0;
    virtual int m38(void* fmt) = 0;
    virtual int m3c() = 0;
    virtual int m40() = 0;
    virtual int m44() = 0;
    virtual int m48() = 0;
};

struct AkFmt {
    unsigned int d[9];
};

struct AudioOut {
    int pad00[6];
    unsigned int chanMask; // 0x18
    ISession* session;     // 0x1c

    void InitFormatDesc(AkFmt* fmt, unsigned int mask); // helper
    int TryOpenSession(unsigned char mode);
};

int AudioOut::TryOpenSession(unsigned char mode) {
    unsigned int desc[9];
    for (int i = 0; i < 9; ++i) desc[i] = 0;

    AkFmt fmt;
    int ch;
    if (mode == 3 || (mode > 4 && mode < 8)) {
        chanMask = 0x3f;
        ch = 6;
        fmt.d[4] = (unsigned int)(g_blockSize * 3) << 12;
    } else {
        chanMask = 3;
        ch = 2;
        fmt.d[4] = (unsigned int)g_blockSize << 12;
    }
    (void)ch;
    session->m48();
    InitFormatDesc(&fmt, chanMask);
    int hr = session->m38(&fmt);
    while (hr >= 0) {
        hr = session->m30(0, 0);
        if (hr < 0) break;
        desc[0] = 0x24;
        desc[1] = (desc[1] & 0) | (g_flag ? 0x18080 : 0x10080);
        void* outBuf = 0;
        hr = g_dev->m0c(desc, &outBuf, 0);
        if (hr >= 0) {
            ISession* s = (ISession*)outBuf;
            s->Release();
            return 1;
        }
        if (chanMask != 0x3f) {
            chanMask = 0;
            return 0x44;
        }
        chanMask = 3;
        session->m48();
        InitFormatDesc(&fmt, chanMask);
        hr = session->m38(&fmt);
    }
    chanMask = 0;
    return 2;
}
