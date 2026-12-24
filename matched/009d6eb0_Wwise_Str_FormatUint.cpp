// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// CAkSrcFileBase::StartStream-like: read the source descriptor, create the auto stream by id or name,
// set its name, optionally seek to the loop start, then process the first buffer.
typedef unsigned char AkUInt8;
typedef unsigned short AkUInt16;
typedef unsigned long AkUInt32;
typedef __int64 AkInt64;
typedef int AKRESULT;
enum AkMoveMethod { AK_MoveBegin = 0 };
typedef unsigned short wchar_t;

extern "C" __declspec(dllimport) int __cdecl swprintf(wchar_t* buf, const wchar_t* fmt, ...);

struct Desc {
    AkUInt32 f00;
    AkUInt32 name;
    AkUInt32 id;
    AkUInt32 f0c;
    AkUInt32 type : 5;
    AkUInt32 bLang : 1;
};
struct AkFmt { AkUInt32 uSampleRate; AkUInt32 uBits; };
struct Node { char pad[0x1c]; AkUInt32 f0 : 6; AkUInt32 bLoop : 1; AkFmt fmt; };
inline bool IsLoop(const Node* n) { return n->bLoop; }
struct Ctx {
    char pad0[0x64];
    Node* m_pCur;                // 0x64
    char pad68[0x48];
    AkUInt8 m_priority;          // 0xb0
    char padb1[0x1b];
    AkUInt16 m_cc;               // 0xcc
    char padce[0xe];
    AkUInt32 m_dc;               // 0xdc
    AkUInt32 m_e0;               // 0xe0
    AKRESULT ReadNext(Desc* d);
    AkFmt* GetFmt() { return &m_pCur->fmt; }
};
struct Heur {
    float fThroughput;
    AkUInt32 uLoopStart;
    AkUInt32 uLoopEnd;
    AkUInt32 uMinNumBuffers;
    AkUInt8 priority;
};
struct FSFlags {
    AkUInt32 uCompanyID;
    AkUInt32 uCodecID;
    AkUInt32 uCustomParamSize;
    void* pCustomParam;
    bool bIsLanguageSpecific;
};
struct IAkAutoStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SetStreamName(const wchar_t* name);
    virtual void v14();
    virtual AKRESULT Start();
    virtual void v1c(); virtual void v20();
    virtual AKRESULT SetPosition(AkInt64 offset, int method, AkInt64* real);
};
struct IAkStreamMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual AKRESULT CreateAutoId(AkUInt32 id, FSFlags* flags, const Heur& h, void* buf, IAkAutoStream*& out);
    virtual AKRESULT CreateAutoName(const wchar_t* name, FSFlags* flags, const Heur& h, void* buf, IAkAutoStream*& out);
};
extern IAkStreamMgr* g_pStreamMgr;

struct Src {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual AKRESULT Prepare(AkUInt16 n);
    int pad4[2];
    Ctx* m_pCtx;                 // 0x0c
    int pad10[5];
    IAkAutoStream* m_pStream;    // 0x24
    int pad28;
    AkUInt32 m_2c;               // 0x2c
    AkUInt32 m_30;               // 0x30
    int pad34;
    AkUInt32 m_38;               // 0x38
    AkUInt8 pad3c;
    AkUInt8 m_3d;                // 0x3d
    AkUInt8 pad3e[2];
    int pad40[4];
    AkUInt32 m_50;               // 0x50
    void Advance();              // 0x9d61a0
    AKRESULT ProcessFirst();     // 0x9d6290
    AKRESULT StartStream();
};

// FUNCTION: 009d6eb0
AKRESULT Src::StartStream()
{
    if (m_3d)
        return ProcessFirst();
    Desc d;
    if (m_pCtx->ReadNext(&d) != 1 || (d.name == 0 && d.id == (AkUInt32)-1))
        return 2;
    AkFmt* fmt = m_pCtx->GetFmt();
    if (!fmt)
        return 2;
    AkUInt16 uMax = m_pCtx->m_cc;
    Heur h;
    h.uMinNumBuffers = 0;
    h.fThroughput = (float)((fmt->uBits >> 10) & 0x1f) * (float)fmt->uSampleRate * 0.001f;
    h.uLoopStart = 0;
    h.uLoopEnd = 0;
    bool bSeek = false;
    h.priority = m_pCtx->m_priority;
    if (IsLoop(m_pCtx->m_pCur)) {
        m_30 = m_pCtx->m_dc;
        m_38 = m_pCtx->m_e0;
        bSeek = m_30 != 0 && m_38 != 0;
    }
    FSFlags fl;
    fl.uCompanyID = 0;
    fl.uCodecID = d.f00 >> 16;
    fl.uCustomParamSize = 0;
    fl.pCustomParam = 0;
    fl.bIsLanguageSpecific = d.bLang;
    AKRESULT r;
    if (d.name == 0)
        r = g_pStreamMgr->CreateAutoId(d.id, &fl, h, 0, m_pStream);
    else
        r = g_pStreamMgr->CreateAutoName((const wchar_t*)d.name, &fl, h, 0, m_pStream);
    if (r != 1)
        return r;
    if (d.name != 0) {
        m_pStream->SetStreamName((const wchar_t*)d.name);
    } else {
        wchar_t buf[12];
        swprintf(buf, L"%u", d.id);
        m_pStream->SetStreamName(buf);
    }
    if (bSeek) {
        r = Prepare(uMax);
        if (r != 1)
            return r;
        AkInt64 real;
        AkInt64 pos = m_38;
        if (m_pStream->SetPosition(pos, 0, &real) != 1)
            return 2;
        m_50 = m_2c;
        Advance();
        if (m_50 == 0)
            m_50 = (AkUInt32)pos - (AkUInt32)real;
        m_pStream->Start();
        return 1;
    }
    m_pStream->Start();
    return ProcessFirst();
}
// NAME: StreamSource_StartStream -- opens and starts a sound file stream; the number formatting only makes a stream name.
// DOES: [Audio] Starts a sound that is streamed from a file: opens the stream by name or by id with speed and priority hints, gives it a name, jumps to the loop start when one is set, and handles the first data block.
