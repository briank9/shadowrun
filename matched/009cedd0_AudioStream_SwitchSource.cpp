// STATUS: MATCH
// FUNCTION: 009cedd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the effect of a bus: when it is another one than before, the old one is ended and the new one created and started with its settings and memory.
// NAME: Wwise::Bus_SetEffect

namespace AK {
    namespace MemoryMgr {
        long __cdecl Free(long in_poolId, void* in_pMemAddress);
    }
}

void* __cdecl operator new(unsigned int size, long in_poolId);

struct IAkPluginMemAlloc {
    virtual void v0();
};

extern IAkPluginMemAlloc g_memAlloc; // 0x110c810
extern long g_poolId;                // 0x1106f94

struct RegistryNode {
    RegistryNode* pNext;      // +0x00
    unsigned long pad0;       // +0x04
    unsigned long uKey;       // +0x08
    unsigned long pad1;       // +0x0c
    unsigned char pad2[0x18]; // +0x10..+0x27
    long lRefCount;           // +0x28
};

extern RegistryNode* g_pRegHead; // 0x1106ddc

struct IAkPluginParam {
    virtual void v0();
    virtual IAkPluginParam* Clone(IAkPluginMemAlloc* pAlloc); // +0x04
    virtual void v2();
    virtual void Term(IAkPluginMemAlloc* pAlloc);             // +0x0c
};

struct IAkEffectPlugin {
    virtual long Term(IAkPluginMemAlloc* pAlloc);             // +0x00
    virtual long Reset();                                      // +0x04
    virtual void v2();
    virtual long Init(IAkPluginMemAlloc* pAlloc, void* pCtx, IAkPluginParam* pParam, void* pFmt); // +0x0c
};

struct PluginCtxBase {
    virtual void ScalarDtor(unsigned int flags);
};

struct PluginCtx {
    unsigned long pad0;       // +0x00
    PluginCtxBase base;       // +0x04
    unsigned char m_uByte;    // +0x08

    PluginCtx();
    void SetByteField8(unsigned long uVal);
};

struct AudioFormat {
    unsigned long u0;
    unsigned long u1;
    void SetAll(unsigned long uSampleRate, unsigned long uChannelMask, unsigned long uBitsPerSample, unsigned long uBlockAlign, unsigned long uTypeID, unsigned long uInterleaveID, unsigned long uFlag);
};

struct FXDesc {
    unsigned long uFxId;
    IAkPluginParam* pParam;
    unsigned long uPad;
    unsigned long uExtra;
};

struct ParamNodeRef {
    void GetOrDefaultSentinel(FXDesc* out_pDesc);
    void UnregisterParam(IAkPluginParam* pParam);
    long RegisterParam(IAkPluginParam* pParam);
    long RegisterGlobalParam(IAkPluginParam* pParam, unsigned long uId);
};

struct GlobalParamMgr {
    void LookupPairById(unsigned long uId, unsigned long& out_rFxId, IAkPluginParam*& out_rpParam);
};
extern GlobalParamMgr* g_pGlobalParamMgr; // 0x195ae50

void __cdecl LockFx();
void __cdecl UnlockFx();
long __cdecl CreateEffect(IAkPluginMemAlloc* pAlloc, unsigned long uFxId, IAkEffectPlugin*& out_rpFx);
void __cdecl IncRegistry(unsigned long uFxId);
void __cdecl DecRegistry(unsigned long uFxId);

struct AudioStream {
    unsigned char pad0[0x0c];
    ParamNodeRef m_paramRef;        // +0x0c
    unsigned char pad1[0x34];       // +0x10..+0x43
    PluginCtx* m_pCtx;              // +0x44
    IAkEffectPlugin* m_pEffect;     // +0x48
    unsigned char pad2[0x14];       // +0x4c..+0x5f
    unsigned long m_uFxId;          // +0x60
    unsigned short pad3;            // +0x64
    unsigned char m_uChannels;      // +0x66
    unsigned char m_uByte67;        // +0x67
    unsigned char pad4[0x08];       // +0x68..+0x6f
    unsigned long m_uParamId;       // +0x70
    IAkPluginParam* m_pParam;       // +0x74

    long SwitchSource(unsigned long in_uParamId);
};

long AudioStream::SwitchSource(unsigned long in_uParamId) {
    FXDesc fxDesc;
    AudioFormat fmt;

    m_uParamId = in_uParamId;
    m_paramRef.GetOrDefaultSentinel(&fxDesc);
    if (fxDesc.uFxId == m_uFxId) {
        return 1;
    }

    bool bGlobal = (fxDesc.uFxId == (unsigned long)-2);
    if (m_pEffect != 0) {
        m_pEffect->Term(&g_memAlloc);
        unsigned long uOldId = m_uFxId;
        for (RegistryNode* p = g_pRegHead; p != 0; p = p->pNext) {
            if (p->uKey == uOldId) {
                char* pItem = (char*)p + 0x10;
                if (pItem != 0) {
                    --(*(long*)(pItem + 0x18));
                }
                break;
            }
        }
        if (m_pCtx != 0) {
            m_pCtx->base.ScalarDtor(1);
            AK::MemoryMgr::Free(g_poolId, m_pCtx);
            m_pCtx = 0;
        }
        m_pEffect = 0;
    }

    m_uFxId = (unsigned long)-1;
    if (m_pParam != 0) {
        m_paramRef.UnregisterParam(m_pParam);
        LockFx();
        m_pParam->Term(&g_memAlloc);
        m_pParam = 0;
        UnlockFx();
    }

    if (fxDesc.uFxId == (unsigned long)-1) {
        return 1;
    }

    if (bGlobal) {
        g_pGlobalParamMgr->LookupPairById(in_uParamId, fxDesc.uFxId, fxDesc.pParam);
    }

    long eResult = CreateEffect(&g_memAlloc, fxDesc.uFxId, m_pEffect);
    if (eResult != 1) {
        return eResult;
    }

    IncRegistry(fxDesc.uFxId);
    m_pParam = fxDesc.pParam->Clone(&g_memAlloc);
    if (m_pParam == 0) {
        eResult = 2;
    } else {
        fmt.SetAll(48000, m_uChannels, 32, m_uChannels * 4, 0, 1, 1);
        m_uFxId = fxDesc.uFxId;
        m_pCtx = new(g_poolId) PluginCtx();
        eResult = 2;
        if (m_pCtx != 0) {
            m_uByte67 = (unsigned char)fxDesc.uExtra;
            m_pCtx->SetByteField8(fxDesc.uExtra);
            eResult = m_pEffect->Init(&g_memAlloc, m_pCtx, m_pParam, &fmt);
            if (eResult == 1) {
                eResult = m_pEffect->Reset();
            }
        }
    }

    if (eResult != 1) {
        if (m_pEffect != 0) {
            m_pEffect->Term(&g_memAlloc);
            DecRegistry(fxDesc.uFxId);
            m_pEffect = 0;
        }
        if (m_pCtx != 0) {
            m_pCtx->base.ScalarDtor(1);
            AK::MemoryMgr::Free(g_poolId, m_pCtx);
            m_pCtx = 0;
        }
        m_uFxId = (unsigned long)-1;
        if (m_pParam != 0) {
            m_paramRef.UnregisterParam(m_pParam);
            LockFx();
            m_pParam->Term(&g_memAlloc);
            m_pParam = 0;
            UnlockFx();
        }
    } else {
        if (bGlobal) {
            eResult = m_paramRef.RegisterGlobalParam(m_pParam, in_uParamId);
        } else {
            eResult = m_paramRef.RegisterParam(m_pParam);
        }
    }
    return eResult;
}
