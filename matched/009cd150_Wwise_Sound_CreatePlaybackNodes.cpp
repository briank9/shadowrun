// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cd150
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the processing steps that turn a sound source into finished samples: conversion to decimal numbers, change of pitch and the sound effect, when there is one.
// NAME: Wwise::Voice_CreateNodes

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned char AkUInt8;

extern AkInt32 g_PoolId;

extern "C" void* __cdecl AkMalloc(AkUInt32 uSize, AkInt32 poolId);

struct AkAudioFormat {
    AkUInt32 uSampleRate;
    AkUInt32 uChannels : 4;
    AkUInt32 uBitsPerSample : 6;
    AkUInt32 uBlockAlign : 5;
    AkUInt32 uInterleaveID : 2;
    AkUInt32 uTypeID : 2;
    AkUInt32 uRest : 13;
};

struct AkFXDesc {
    AkInt32 fxID;
    void* pParam;
    AkUInt32 u2;
    AkUInt32 u3;
};

struct AkCtx {
    AkUInt8 pad0[0x64];
    struct FormatHolder* pFmtHolder;
    AkUInt8 pad1[0x4c];
    AkFXDesc fxDesc;

    AkInt32 GetSomething();
};

struct FormatHolder {
    AkUInt8 pad[0x20];
    AkAudioFormat format;
};

struct VPLNode {
    AkUInt32 f4;
    AkUInt32 f8;

    VPLNode() : f4(0), f8(0) {}
    virtual ~VPLNode() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual AkInt32 Connect(VPLNode* pInput) { return 1; }
};

struct MemberA {
    MemberA();
    AkUInt8 data[0x10];
};

struct NodeA : public VPLNode {
    MemberA m;

    NodeA() {}
    void* operator new(unsigned int sz, AkInt32 pool) { return AkMalloc(sz, pool); }
    void operator delete(void*, AkInt32) {}

    AkInt32 Init(AkAudioFormat* pFmt, bool bFlag);
};

struct MemberB {
    MemberB();
    AkUInt8 data[0x68];
};

struct NodeB : public VPLNode {
    MemberB m;

    NodeB() {}
    void* operator new(unsigned int sz, AkInt32 pool) { return AkMalloc(sz, pool); }
    void operator delete(void*, AkInt32) {}

    AkInt32 Init(void* p84, AkAudioFormat* pFmt, void* p180, AkCtx* pCtx);
};

struct NodeC : public VPLNode {
    AkUInt8 pad[0x38];

    NodeC() {}
    void* operator new(unsigned int sz, AkInt32 pool) { return AkMalloc(sz, pool); }
    void operator delete(void*, AkInt32) {}

    AkInt32 Init(AkInt32 fxId, AkCtx* pCtx, void* pParam, AkAudioFormat* pFmt);
};

struct NodeD : public VPLNode {
    AkUInt8 pad[0x10];

    NodeD();
    void* operator new(unsigned int sz, AkInt32 pool) { return AkMalloc(sz, pool); }
    void operator delete(void*, AkInt32) {}

    AkInt32 Init(void* p84, AkAudioFormat* pFmt, void* pOut);
};

struct VPLSrc : public VPLNode {
    AkCtx* pCtx;
};

struct PlaybackNodes {
    VPLSrc* pSrc;
    NodeA* pNodeA;
    NodeB* pNodeB;
    NodeC* pNodeC;
    NodeD* pNodeD;
    AkUInt8 flags;
};

struct SoundEngineObj {
    AkUInt8 pad0[0x3c];
    NodeD* m_pNodeE;
    AkUInt8 pad1[0x44];
    AkUInt8 m_84[0x6c];
    AkUInt8 m_f0[0x48];
    AkUInt8 m_138[0x48];
    AkUInt8 m_180[0x40];

    AkInt32 Sound_CreatePlaybackNodes(PlaybackNodes* pNodes);
};

AkInt32 SoundEngineObj::Sound_CreatePlaybackNodes(PlaybackNodes* pNodes) {
    VPLNode* apNodes[5];
    apNodes[0] = pNodes->pSrc;

    AkCtx* pCtx = pNodes->pSrc->pCtx;
    AkAudioFormat fmt = pCtx->pFmtHolder->format;
    char cNumNodes = 1;
    fmt.uInterleaveID = 0;

    bool bFlag = (pCtx->GetSomething() != 1);

    if (fmt.uTypeID != 1) {
        pNodes->pNodeA = new (g_PoolId) NodeA();
        if (!pNodes->pNodeA) {
            return 2;
        }
        AkInt32 res = pNodes->pNodeA->Init(&fmt, bFlag);
        if (res != 1) {
            return res;
        }
        apNodes[1] = pNodes->pNodeA;
        cNumNodes = 2;
    } else {
        if (bFlag && fmt.uChannels > 1) {
            fmt.uChannels = 1;
        }
    }

    pNodes->pNodeB = new (g_PoolId) NodeB();
    if (!pNodes->pNodeB) {
        return 2;
    }
    AkInt32 res = pNodes->pNodeB->Init(m_84, &fmt, m_180, pCtx);
    if (res != 1) {
        return res;
    }
    apNodes[cNumNodes++] = pNodes->pNodeB;

    AkFXDesc fx = pCtx->fxDesc;
    if (fx.fxID != -1) {
        pNodes->pNodeC = new (g_PoolId) NodeC();
        if (!pNodes->pNodeC) {
            return 2;
        }
        res = pNodes->pNodeC->Init(fx.fxID, pCtx, fx.pParam, &fmt);
        if (res != 1) {
            return res;
        }
        apNodes[cNumNodes++] = pNodes->pNodeC;
    }

    pNodes->pNodeD = new (g_PoolId) NodeD();
    if (!pNodes->pNodeD) {
        return 2;
    }
    res = pNodes->pNodeD->Init(m_84, &fmt, m_f0);
    if (res != 1) {
        return res;
    }
    apNodes[cNumNodes++] = pNodes->pNodeD;

    if (!m_pNodeE) {
        m_pNodeE = new (g_PoolId) NodeD();
        if (!m_pNodeE) {
            return 2;
        }
        res = m_pNodeE->Init(m_84, &fmt, m_138);
        if (res != 1) {
            return res;
        }
    }

    for (cNumNodes--; cNumNodes != 0; --cNumNodes) {
        res = apNodes[cNumNodes]->Connect(apNodes[cNumNodes - 1]);
    }

    if (res == 1) {
        pNodes->flags |= 1;
    }
    return res;
}
