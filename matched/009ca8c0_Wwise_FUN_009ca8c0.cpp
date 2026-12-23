// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Renders one sound frame: mixes every playing voice into its bus and, if switched on, into extra effect buses, sends each bus to the final mix and removes finished effect buses. Returns 0x46 when nothing was playing.
namespace AK {
    namespace MemoryMgr {
        int __cdecl Free(long poolId, void* pMem);
    }
}

struct MixVolumes {
    float v[12];
};

struct MixBufferHeader {
    void* pData;                // +0x00
    unsigned short uChannels;   // +0x04
    unsigned short uValidFrames;// +0x06
    unsigned short uMaxFrames;  // +0x08
    unsigned short uFlags;      // +0x0a
    unsigned int u0c;           // +0x0c
    int i10;                    // +0x10
    float fRatio;               // +0x14
    int i18;                    // +0x18
    int i1c;                    // +0x1c
};

struct MixBuffer : public MixBufferHeader {
    MixVolumes volOut;          // +0x20
    MixVolumes volIn;           // +0x50
    int bPanned;                // +0x80
    float fEnvSend;             // +0x84
    MixBuffer() {
        i10 = -1;
        i18 = -1;
        Clear();
    }
    void Clear() {
        pData = 0;
        uValidFrames = 0;
        uMaxFrames = 0;
        uFlags = 0;
        u0c = 0;
        fRatio = 1.0f;
        i1c = 1;
    }
};

struct EnvParamKey { int id; float fDry; float fPad; };
struct EnvParamSlot { EnvParamKey key; float fWet; };
struct EnvOverride { int id; float fWet; int extra; };
struct EnvSlotTable {
    EnvParamSlot m_def[4];
    EnvParamSlot m_extra[4];
};
struct EnvDefaults { EnvParamKey keys[4]; };

struct MixDevice {
    void Send(MixBuffer* pBuf);
    int Finish(MixBuffer* pBuf);
};

struct EnvContext {
    void GetEnvDefaults(EnvDefaults* pOut);
};

struct DeviceIdInfo { int id; int b; int c; char d; };
struct DeviceRef { void GetInfo(DeviceIdInfo* pOut); void* p; };

struct MixBus {
    virtual void Destroy(int flags);
    virtual void vf4();
    virtual void ReleaseBuffer(MixBuffer* pBuf);
    void Term();
    unsigned int m_uId;
    int m_eState;
    DeviceRef m_ref;            // +0x0c
    int GetResultingBuffer(MixBuffer* pBuf);
    int MixVoice(MixBuffer* pBuf, int eMode, bool bLast);
};

struct VoiceLine {
    void UpdateSource();
    int GetBuffer(bool bEnv, MixBuffer* pBuf);
    EnvContext* GetContext();
    void SetEnvDefaults(const EnvDefaults* pSrc);
    void RunFilter(MixBuffer* pBuf);
    void ReleaseBuffer(MixBuffer* pBuf);
    char pad00[0x1a8];
    EnvOverride m_env[4];
};

struct VoiceItem {
    unsigned int u00;
    VoiceItem* pNextItem;
    char pad08[0xc];
    VoiceLine line;             // +0x14
};

struct VoiceGroup {
    unsigned int u00;
    VoiceItem* pFirst;          // +0x04
    unsigned int u08;
    unsigned int uCount;        // +0x0c
    unsigned int u10;
    MixBus bus;                 // +0x14
};

MixBus* __cdecl Env_FindOrCreate(int id, EnvContext* pCtx);

extern VoiceGroup** g_groupsBegin;    // 0x195b004
extern VoiceGroup** g_groupsEnd;      // 0x195b008
extern MixDevice* g_pMixDevice;       // 0x195afdc

struct EnvBusItem {
    EnvBusItem* pNextItem;
    unsigned int key;
    MixBus* pBus;
};

struct EnvBusList {
    struct IteratorEx {
        EnvBusItem* pItem;
        EnvBusItem* pPrevItem;
        IteratorEx& operator++() {
            pPrevItem = pItem;
            pItem = pItem->pNextItem;
            return *this;
        }
    };
    EnvBusItem* m_pFirst;
    EnvBusItem* m_pLast;
    EnvBusItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    EnvBusItem* m_pvMemStart;
    long m_MemPoolId;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrevItem = 0;
        return it;
    }
    void RemoveItem(EnvBusItem* in_pItem, EnvBusItem* in_pPrevItem) {
        if (in_pItem == m_pFirst) m_pFirst = in_pItem->pNextItem; else in_pPrevItem->pNextItem = in_pItem->pNextItem;
        if (in_pItem == m_pLast) m_pLast = in_pPrevItem;
        bool bOutside = in_pItem < m_pvMemStart || in_pItem >= m_pvMemStart + m_ulMinNumListItems;
        if (bOutside) {
            AK::MemoryMgr::Free(m_MemPoolId, in_pItem);
        } else {
            in_pItem->pNextItem = m_pFree;
            m_pFree = in_pItem;
        }
        --m_ulNumListItems;
    }
    IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNextItem;
        ret.pPrevItem = in_rIter.pPrevItem;
        RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
        return ret;
    }
};
extern EnvBusList g_envBusses;        // 0x1106fa0
extern long g_poolIdBus;              // 0x1106f94

// Body of 009c8170, visible here because the original gives it register arguments (ecx, eax, stack).
static __declspec(noinline) void BuildEnvSlots(const EnvParamKey* defs, EnvSlotTable* t, const EnvOverride* ov)
{
    t->m_def[0].key = defs[0];
    t->m_def[0].fWet = 0;
    t->m_def[1].key = defs[1];
    t->m_def[1].fWet = 0;
    t->m_def[2].key = defs[2];
    t->m_def[2].fWet = 0;
    t->m_def[3].key = defs[3];
    t->m_def[3].fWet = 0;
    for (int q = 0; q < 4; q++) { t->m_extra[q].key.id = -1; t->m_extra[q].key.fDry = 0; t->m_extra[q].key.fPad = 0; t->m_extra[q].fWet = 0; }
    if (ov) {
         float* out = &t->m_extra->fWet;
        for (int n = 0; n < 4; n++, ov++) {
            int id = ov->id;
            if (id != -1) {
                for (int i = 0; i < 4; i++) {
                    if (t->m_def[i].key.id == id) {
                        t->m_def[i].fWet = ov->fWet;
                        goto next;
                    }
                }
                *(int*)&out[-3] = id;
                out[-2] = 0;
                *out = ov->fWet;
                out += 4;
            }
        next:;
        }
    }
}


// FUNCTION: 009ca8c0
int __cdecl Mix_RenderFrame(MixBufferHeader* io_pBuf) {
int eResult = 1;
    bool bIdle = false;
bool bEnv = false;
MixBuffer buf;
    if (g_groupsEnd != g_groupsBegin) bIdle = true;

    for (VoiceGroup** it = g_groupsBegin; it != g_groupsEnd; ++it) {
        if ((*it)->uCount != 0) {
            DeviceIdInfo info;
            (*it)->bus.m_ref.GetInfo(&info);
            bEnv = (info.id == -2);
        }
        for (VoiceItem* pVoice = (*it)->pFirst; pVoice != 0; pVoice = pVoice->pNextItem) {
            buf.pData = 0;
            buf.uChannels = io_pBuf->uChannels;
            buf.uValidFrames = 0;
            buf.uMaxFrames = io_pBuf->uMaxFrames;
            buf.uFlags = 0;
            buf.u0c = 0;
            pVoice->line.UpdateSource();
            eResult = pVoice->line.GetBuffer(bEnv, &buf);
            if (buf.uValidFrames > 0) {
                bIdle = false;
                int eMode;
                if (!buf.bPanned) {
                    eMode = buf.uChannels != 1;
                } else {
                    eMode = 2;
                }
                EnvContext* pCtx = pVoice->line.GetContext();
                if (bEnv) {
                    EnvDefaults defs;
                    EnvSlotTable slots;
                    MixVolumes saved = buf.volOut;
                    pCtx->GetEnvDefaults(&defs);
                    BuildEnvSlots(defs.keys, &slots, pVoice->line.m_env);
                    for (int i = 0; i < 8; ++i) {
                        EnvParamSlot& slot = slots.m_def[i];
                        if (slot.key.id != -1 && slot.key.fDry >= 0.001f) {
                            MixBus* pBus = Env_FindOrCreate(slot.key.id, pCtx);
                            if (pBus) {
                                float fDry = slot.key.fDry; for (int c = 0; c < 6; ++c) buf.volOut.v[c] = buf.volIn.v[c] * fDry;
                                float fWet = slot.fWet; for (int d = 6; d < 12; ++d) buf.volOut.v[d] = buf.volIn.v[d] * fWet;
                                pBus->MixVoice(&buf, eMode, true);
                            }
                        }
                    }
                    pVoice->line.SetEnvDefaults(&defs);
                    buf.volOut = saved;
                }
                pVoice->line.RunFilter(&buf);
                (*it)->bus.MixVoice(&buf, eMode, eResult == 0x11);
                pVoice->line.ReleaseBuffer(&buf);
            } else {
                bIdle = bIdle && eResult == 0x46;
            }
        }
        (*it)->bus.GetResultingBuffer(&buf);
        g_pMixDevice->Send(&buf);
        (*it)->bus.ReleaseBuffer(&buf);
    }

    EnvBusList::IteratorEx itBus = g_envBusses.BeginEx();
    while (itBus.pItem) {
        MixBus* pBus = itBus.pItem->pBus;
        int eStatus = pBus->GetResultingBuffer(&buf);
        g_pMixDevice->Send(&buf);
        pBus->ReleaseBuffer(&buf);
        if (eStatus != 0x2d) {
            pBus->Term();
            pBus->Destroy(1);
            AK::MemoryMgr::Free(g_poolIdBus, pBus);
            itBus = g_envBusses.Erase(itBus);
        } else {
            ++itBus;
        }
    }

    eResult = g_pMixDevice->Finish(&buf);
    if (eResult != 2) {
        *io_pBuf = buf;
        if (bIdle && buf.uValidFrames == 0) {
            eResult = 0x46;
        }
    }
    return eResult;
}
