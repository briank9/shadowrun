// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct VoiceItem {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual int Init(); // 0x1c
    unsigned char pad04[0x0c];
    bool active; // 0x10
};
struct VoiceSlot { VoiceItem* item; int a, b, c, d; unsigned char flag : 1; VoiceSlot() { a = 0; b = 0; c = 0; d = 0; flag = 0; } };
struct ParamObj {
    int GetRootVal(int* outVal); // 0x9bb860
};
VoiceItem* Sound_CreateByType(ParamObj* param, bool bArg); // 0x9d34e0
void Log_PostMonitorWideMsg(const unsigned short* a, const unsigned short* b); // 0x98df10

struct VoiceMgr {
    unsigned char pad00[0x0c];
    VoiceSlot slots[2];         // 0x0c
    unsigned char pad3c[0x04];
    unsigned short count;       // 0x40
    unsigned short head;        // 0x42
    unsigned char pad44[0x05];
    bool flag49;                // 0x49
    unsigned char pad4a[0x18e];
    int rootOut;                // 0x1d8
    int killState;              // 0x1dc

    bool RangeCheckFloatBounds(ParamObj* param);        // 0x9cce50
    void ReleaseFourSlots(VoiceSlot& slot, bool one);   // 0x9ccd10
    int CreatePlaybackNodes(VoiceSlot& slot);           // 0x9cd150
    int StartOrKill(ParamObj* param, bool bArg);
};

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

struct SlotBase {
    virtual void Vf00(unsigned int in_uFlags);
    void Audio_SetStateStopped();
};

struct Slot0 : SlotBase {
    void EnsureStateTwo();
    void ForwardCallAndFinish(void* in_pArg);
};

struct Slot1 : SlotBase {
    void FreeBufferAndReset();
};

struct Slot2 : SlotBase {
    void FreeAkBufferAndCleanup();
};

struct Slot3 : SlotBase {
    void FreeOwnedHandle();
};

struct Slot4 : SlotBase {
    void StubReturnOneB();
};

struct SlotHolder {
    Slot0* p0;
    Slot1* p1;
    Slot2* p2;
    Slot3* p3;
    Slot4* p4;
};

// 009ccd10 and 009cd150: the original compiler saw both bodies, so it knows what happens to the slot
__declspec(noinline) void VoiceMgr::ReleaseFourSlots(VoiceSlot& slot, bool one) {
    SlotHolder* in_pSlots = (SlotHolder*)&slot; void* in_pArg = (void*)one;

    if (!in_pSlots) {
        return;
    }

    if (in_pSlots->p0) {
        in_pSlots->p0->EnsureStateTwo();
        in_pSlots->p0->ForwardCallAndFinish(in_pArg);
        if (in_pSlots->p0) {
            in_pSlots->p0->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p0);
        in_pSlots->p0 = 0;
    }

    if (in_pSlots->p1) {
        in_pSlots->p1->Audio_SetStateStopped();
        in_pSlots->p1->FreeBufferAndReset();
        if (in_pSlots->p1) {
            in_pSlots->p1->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p1);
        in_pSlots->p1 = 0;
    }

    if (in_pSlots->p2) {
        in_pSlots->p2->Audio_SetStateStopped();
        in_pSlots->p2->FreeAkBufferAndCleanup();
        if (in_pSlots->p2) {
            in_pSlots->p2->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p2);
        in_pSlots->p2 = 0;
    }

    if (in_pSlots->p3) {
        in_pSlots->p3->Audio_SetStateStopped();
        in_pSlots->p3->FreeOwnedHandle();
        if (in_pSlots->p3) {
            in_pSlots->p3->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p3);
        in_pSlots->p3 = 0;
    }

    if (in_pSlots->p4) {
        in_pSlots->p4->Audio_SetStateStopped();
        in_pSlots->p4->StubReturnOneB();
        if (in_pSlots->p4) {
            in_pSlots->p4->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p4);
        in_pSlots->p4 = 0;
    }

    return;
}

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

__declspec(noinline) int VoiceMgr::CreatePlaybackNodes(VoiceSlot& slot) {
    PlaybackNodes* pNodes = (PlaybackNodes*)&slot;
#define m_84 ((AkUInt8*)this + 0x84)
#define m_f0 ((AkUInt8*)this + 0xf0)
#define m_138 ((AkUInt8*)this + 0x138)
#define m_180 ((AkUInt8*)this + 0x180)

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

    if (!(*(NodeD**)((AkUInt8*)this + 0x3c))) {
        (*(NodeD**)((AkUInt8*)this + 0x3c)) = new (g_PoolId) NodeD();
        if (!(*(NodeD**)((AkUInt8*)this + 0x3c))) {
            return 2;
        }
        res = (*(NodeD**)((AkUInt8*)this + 0x3c))->Init(m_84, &fmt, m_138);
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
#undef m_84
#undef m_f0
#undef m_138
#undef m_180

// FUNCTION: 009ce350
int VoiceMgr::StartOrKill(ParamObj* param, bool bArg) {
    VoiceSlot slot;
    slot.item = Sound_CreateByType(param, bArg);
    if (!slot.item) return 2;
    if (bArg) killState = param->GetRootVal(&rootOut);
    int res;
    bool init = true;
    if (killState != 0 && RangeCheckFloatBounds(param)) {
        if (killState == 1) {
            Log_PostMonitorWideMsg((const unsigned short*)L"Voice killed: ", (const unsigned short*)L"Volume below minimum threshold");
            res = 3;
            goto fail;
        }
        if (rootOut == 0 && bArg) {
            slot.item->active = false;
            flag49 = false;
            init = false;
        }
    }
    if (init) res = slot.item->Init(); else res = 1;
    if (res == 1) res = CreatePlaybackNodes(slot);
    if (res != 1 && res != 0x2e && res != 0x3f) {
fail:
        ReleaseFourSlots(slot, true);
        return res;
    }
    slots[(head + count) % 2] = slot;
    count++;
    return res;
}
// DOES: [Audio] Creates the playback object of a sound and adds it to the two-slot queue of its voice. When the volume is too low, the sound is either stopped with a log message or started as inactive.
