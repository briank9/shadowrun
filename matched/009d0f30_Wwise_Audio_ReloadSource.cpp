// STATUS: MATCH
// FUNCTION: 009d0f30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the effect of the main bus: ends the old one, then creates and starts the new one with its settings and memory.
// NAME: Wwise::FinalMix_SetEffect

struct IAkAlloc;
extern IAkAlloc g_AkAlloc;

struct IAkFXParam {
    virtual void v0();
    virtual IAkFXParam* Clone(IAkAlloc* pAlloc);
    virtual void v2();
    virtual void Release(IAkAlloc* pAlloc);
};

struct AkFXDesc {
    unsigned long uFXID;    // +0x00
    IAkFXParam* pParam;     // +0x04
    unsigned long uPad;     // +0x08
    unsigned long bBypass;  // +0x0c
};

struct AkAudioFormat {
    unsigned long uSampleRate;
    unsigned long uChannelMask : 4;    // bits 0..3
    unsigned long uBitsPerSample : 6;  // bits 4..9
    unsigned long uBlockAlign : 5;     // bits 10..14
    unsigned long uTypeID : 2;         // bits 15..16
    unsigned long uInterleaveID : 15;  // bits 17..31
};

struct AkFXBase0 {
    virtual void v0();
};

struct IAkFXBase {
    virtual ~IAkFXBase();
};

struct AkFXContext : AkFXBase0, IAkFXBase {
    AkFXContext();
    void SetBypass(unsigned long bBypass);
    static void operator delete(void*) {}
};

struct IAkEffectPlugin {
    virtual void Term(IAkAlloc* pAlloc);
    virtual long Reset();
    virtual void v2();
    virtual long Init(IAkAlloc* pAlloc, AkFXContext* pCtx, IAkFXParam* pParam, AkAudioFormat* pFormat);
};

struct AkFXRegData {
    unsigned long pad3[6];
    unsigned long uRefCount; // +0x18
};

struct AkFXRegNode {
    AkFXRegNode* pNext;
    unsigned long pad;
    unsigned long uFXID;
    unsigned long pad2;
    AkFXRegData data;        // +0x10
};

struct AkFXRegList {
    AkFXRegNode* m_pFirst;

    AkFXRegData* Exists(unsigned long uFXID) {
        AkFXRegNode* pNode = m_pFirst;
        while (pNode != 0) {
            if (pNode->uFXID == uFXID) {
                return &pNode->data;
            }
            pNode = pNode->pNext;
        }
        return 0;
    }
};

struct AkMasterBus {
    void GetFX(AkFXDesc* pOut);
    void Unsubscribe(IAkFXParam* pParam);
    long Subscribe(IAkFXParam* pParam);
};

extern AkMasterBus g_MasterBus;
extern AkFXRegList g_FXRegList;
extern long g_PoolID;

extern long AkFree(long poolId, void* pMem);
extern void AkLock();
extern void AkUnlock();
extern long CreateFX(IAkAlloc* pAlloc, unsigned long uFXID, IAkEffectPlugin** ppFX);
extern void AddRefFX(unsigned long uFXID);
extern void ReleaseFX(unsigned long uFXID);
extern void* AkAlloc(unsigned long size, long poolId);

inline void* operator new(unsigned int, void* p) { return p; }

class AkFinalMixNode {
public:
    unsigned char pad0[0x94];
    IAkEffectPlugin* m_pFX;   // +0x94
    AkFXContext* m_pCtx;      // +0x98
    unsigned long m_uFXID;    // +0x9c
    unsigned char pad1[0x10];
    IAkFXParam* m_pParam;     // +0xb0
    unsigned char m_uChannels;// +0xb4
    unsigned char m_bBypass;  // +0xb5

    long ReloadFX();
};

long AkFinalMixNode::ReloadFX() {
    AkFXDesc fxDesc;
    g_MasterBus.GetFX(&fxDesc);

    if (m_pFX != 0) {
        m_pFX->Term(&g_AkAlloc);
        unsigned long uID = m_uFXID;
        AkFXRegData* pData = g_FXRegList.Exists(uID);
        if (pData != 0) {
            --pData->uRefCount;
        }
        if (m_pCtx != 0) {
            delete m_pCtx;
            AkFree(g_PoolID, m_pCtx);
            m_pCtx = 0;
        }
        m_pFX = 0;
    }

    m_uFXID = 0xffffffff;
    if (m_pParam != 0) {
        g_MasterBus.Unsubscribe(m_pParam);
        AkLock();
        m_pParam->Release(&g_AkAlloc);
        m_pParam = 0;
        AkUnlock();
    }

    if (fxDesc.uFXID == 0xffffffff) {
        return 1;
    }

    long eResult = CreateFX(&g_AkAlloc, fxDesc.uFXID, &m_pFX);
    if (eResult != 1) {
        return eResult;
    }

    AddRefFX(fxDesc.uFXID);
    m_pParam = fxDesc.pParam->Clone(&g_AkAlloc);
    if (m_pParam == 0) {
        eResult = 2;
    } else {
        AkAudioFormat fmt;
        fmt.uSampleRate = 48000;
        fmt.uChannelMask = m_uChannels;
        fmt.uBitsPerSample = 32;
        fmt.uBlockAlign = m_uChannels * 4;
        fmt.uTypeID = 0;
        fmt.uInterleaveID = 5;
        m_uFXID = fxDesc.uFXID;

        void* pMem = AkAlloc(0xc, g_PoolID);
        m_pCtx = pMem ? new (pMem) AkFXContext() : 0;
        eResult = 2;
        if (m_pCtx != 0) {
            m_bBypass = (unsigned char)fxDesc.bBypass;
            m_pCtx->SetBypass(fxDesc.bBypass);
            eResult = m_pFX->Init(&g_AkAlloc, m_pCtx, m_pParam, &fmt);
            if (eResult == 1) {
                eResult = m_pFX->Reset();
            }
        }
    }

    if (eResult != 1) {
        if (m_pFX != 0) {
            m_pFX->Term(&g_AkAlloc);
            ReleaseFX(fxDesc.uFXID);
            m_pFX = 0;
        }
        if (m_pCtx != 0) {
            delete m_pCtx;
            AkFree(g_PoolID, m_pCtx);
            m_pCtx = 0;
        }
        m_uFXID = 0xffffffff;
        if (m_pParam != 0) {
            g_MasterBus.Unsubscribe(m_pParam);
            AkLock();
            m_pParam->Release(&g_AkAlloc);
            m_pParam = 0;
            AkUnlock();
        }
    } else {
        eResult = g_MasterBus.Subscribe(m_pParam);
    }

    return eResult;
}
