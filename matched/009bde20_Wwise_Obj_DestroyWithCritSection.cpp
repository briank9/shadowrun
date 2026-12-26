// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bde20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a playing instance: lets go of effects, movement path and fades, reports open messages and counts down the uses of its sound object.
// NAME: Wwise::PBI_dtor

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned char AkUInt8;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);

namespace AK {
namespace MemoryMgr {
    AkInt32 __cdecl Free(AkInt32 poolId, void* pMem);
}
}

extern AkInt32 g_PoolId;

struct Struct16 {
    AkUInt32 d[4];
};

struct Struct36 {
    AkUInt32 d[9];
};

extern "C" void __cdecl Event_AllocQueueAndSignal(
    AkUInt32 uId, AkUInt32 gameObjId, Struct16 s16, AkUInt32 code, Struct36 s36, AkUInt32 soundId, AkUInt32 zero);

struct CritSec {
    AkUInt8 cs[0x18];
    ~CritSec() { DeleteCriticalSection(cs); }
};

struct PathSlot {
    AkUInt32 f0;
    AkUInt32 f4;
};

struct PathObj {
    AkUInt8 pad[0x1c];
    AkUInt32 flags;
    bool IsContinuous() const { return (flags & 2) != 0; }
};

struct PBIList {
    void RemoveNode(void* p);
};

struct SoundNode {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void Release() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void NotifyStop(void* pGameObj, AkInt32 a, AkInt32 b) = 0;

    AkUInt8 pad0[0x8];
    AkUInt32 m_id;      // +0x0c
    AkUInt8 pad1[0x90];
    PBIList m_list;     // +0xa0

    PathSlot* FindAncestorSlot();
};

struct GameObj {
    virtual void Destroy(int flag) = 0;
    AkUInt8 pad[0xcc];
    AkUInt32 m_id;       // +0xd0
    AkInt32 m_refCount;  // +0xd4

    void Release() {
        AkInt32 lRef = --m_refCount;
        if (lRef <= 0) {
            Destroy(1);
            AK::MemoryMgr::Free(g_PoolId, this);
        }
    }
};

struct SubObj34 {
    virtual void Destroy(int flag) = 0;
};

struct SubObjD8 {
    void ReleaseAndFree(int flag);
};

struct Mgr1 {
    void RemoveById(void* p);
};
struct PathMgr {
    void DecRef(PathObj* pPath, void* pPBI);
};
struct TransMgr {
    void RemoveValue(void* pTrans, void* pBase1);
};
struct RegMgr {
    void Remove(AkUInt32 id, void* pBase2);
};

extern Mgr1* g_pMgr1;
extern PathMgr* g_pPathMgr;
extern TransMgr* g_pTransMgr;
extern RegMgr* g_pRegMgr;

struct Base0 {
    virtual ~Base0() {}
};

struct Base1 {
    virtual void b1_v0() {}
};

struct Base2 {
    virtual void b2_v0() {}
};

struct PBI : public Base0, public Base1, public Base2 {
    AkUInt8 pad0[0xc];
    AkUInt32 m_18;          // +0x18
    void* m_p1c;            // +0x1c
    void* m_p20;            // +0x20
    AkUInt8 pad1[0x10];
    SubObj34* m_p34;        // +0x34
    Struct16 m_s16;         // +0x38
    AkUInt32 m_uId;         // +0x48
    AkUInt32 m_4c;
    void* m_pTrans1;        // +0x50
    void* m_pTrans2;        // +0x54
    AkUInt8 pad2[0x8];
    SoundNode* m_pSound;    // +0x60
    AkUInt8 pad3[0x1c];
    GameObj* m_pGameObj;    // +0x80
    Struct36 m_s36;         // +0x84
    AkUInt8 pad4[0x4];
    AkUInt8 m_bFlags0;      // +0xac
    AkUInt8 m_bFlags1;      // +0xad
    AkUInt8 pad5[0xa];
    void* m_pB8;            // +0xb8
    AkUInt8 pad6[0xc];
    void* m_pC8;            // +0xc8
    AkUInt8 pad7[0xc];
    SubObjD8* m_pD8;        // +0xd8
    AkUInt8 pad8[0x34];
    PathObj* m_pPath;       // +0x110
    AkInt32 m_iPathId;      // +0x114
    CritSec m_cs1;          // +0x118
    CritSec m_cs2;          // +0x130

    void ReleaseChildren();
    virtual ~PBI();
};

PBI::~PBI() {
    EnterCriticalSection(m_cs1.cs);

    if ((m_bFlags1 & 0x10) == 0) {
        m_bFlags1 |= 0x10;
        m_pSound->NotifyStop(m_pGameObj, 1, 0);
    }

    if (m_pB8) {
        g_pMgr1->RemoveById(m_pB8);
    }
    if (m_pC8) {
        g_pMgr1->RemoveById(m_pC8);
    }

    ReleaseChildren();

    if (m_pPath) {
        if (m_pPath->IsContinuous()) {
            PathSlot* pSlot = m_pSound->FindAncestorSlot();
            pSlot->f4 = 0;
            pSlot->f0 = 0;
        }
        g_pPathMgr->DecRef(m_pPath, this);
        m_pPath = 0;
        m_iPathId = -1;
    }

    if (m_pTrans1) {
        AkUInt32 soundId = 0;
        if (m_pSound) soundId = m_pSound->m_id;
        Event_AllocQueueAndSignal(m_uId, m_pGameObj->m_id, m_s16, 0x10, m_s36, soundId, 0);
        g_pTransMgr->RemoveValue(m_pTrans1, static_cast<Base1*>(this));
    }

    if (m_pTrans2) {
        AkUInt32 soundId = 0;
        if (m_pSound) soundId = m_pSound->m_id;
        Event_AllocQueueAndSignal(m_uId, m_pGameObj->m_id, m_s16, 0x10, m_s36, soundId, 0);
        g_pTransMgr->RemoveValue(m_pTrans2, static_cast<Base1*>(this));
    }

    if (m_bFlags0 & 8) {
        AkUInt32 code = 6;
        AkUInt32 soundId = 0;
        if (m_pSound) soundId = m_pSound->m_id;
        if ((m_bFlags1 & 4) == 0) code = 8;
        Event_AllocQueueAndSignal(m_uId, m_pGameObj->m_id, m_s16, code, m_s36, soundId, 0);
        m_bFlags0 &= ~8;
    }

    if (m_uId) {
        g_pRegMgr->Remove(m_uId, static_cast<Base2*>(this));
    }

    if (m_pGameObj) {
        m_pGameObj->Release();
    }

    if (m_p34) {
        m_p34->Destroy(1);
        AK::MemoryMgr::Free(g_PoolId, m_p34);
        m_p34 = 0;
    }

    if (m_p1c) {
        m_p20 = m_p1c;
        AK::MemoryMgr::Free(g_PoolId, m_p1c);
        m_p1c = 0;
        m_p20 = 0;
        m_18 = 0;
    }

    m_pSound->m_list.RemoveNode(this);
    m_pSound->Release();

    if (m_pD8) {
        m_pD8->ReleaseAndFree(0);
    }

    LeaveCriticalSection(m_cs1.cs);
}
