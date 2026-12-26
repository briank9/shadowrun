// STATUS: MATCH
// FUNCTION: 009a01f0
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a fade: takes a free record, or when all are in use the fade that is furthest along, and sets it up from the given settings.
// NAME: Wwise::TransitionMgr_AddTransition
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

extern void* __cdecl Wrap_AkMalloc_009c7590(unsigned long uSize, long poolId);

struct GlobalCtx {
    unsigned char pad0[0x78];
    unsigned long m_u78; __forceinline unsigned long Get() const { return m_u78; }
};

extern GlobalCtx* g_pCtx; // 0x195ae30

struct PoolReq {
    unsigned long m_0;
    unsigned long m_uType;
    unsigned long m_8;
    unsigned long m_c;
    unsigned char pad10[8];
    unsigned char m_bSwap;
};

struct PoolEntry {
    unsigned char pad0[0x18];
    unsigned long m_u1c;
    float m_fWeight;
    unsigned char pad24[0x10];
    unsigned long m_u34;

    virtual ~PoolEntry() {}
    PoolEntry* Obj_InitBaseVtblZero();
    void Anim_UpdateFraction(int a);
    void Obj_ResetFieldsDefault();
    int Param_ReadTypedRangeValue(PoolReq* pReq, unsigned long u78);
    void Obj_FreeBufferAndReset();
};

struct EntryVec {
    unsigned long m_uCap;
    PoolEntry** m_pBegin;
    PoolEntry** m_pEnd;

    void Vec_RemoveDword(PoolEntry* p);
    void PushBack(PoolEntry* p) {
        if ((unsigned long)(m_pEnd - m_pBegin) < m_uCap) { PoolEntry** pSlot = m_pEnd; m_pEnd = pSlot + 1; if (pSlot) *pSlot = p; }
    }
};

struct EntryPool {
    unsigned long m_0;
    unsigned long m_uMax;
    EntryVec m_vec8;
    EntryVec m_vec14;
    long m_poolId;

    void Serialize_SwapTypedField(unsigned long uType, unsigned long* p8, unsigned long* pC);
    PoolEntry* Pool_AcquireEntry(PoolReq* pReq, char bFlag, int nKind);
};

PoolEntry* EntryPool::Pool_AcquireEntry(PoolReq* pReq, char bFlag, int nKind) {
    EntryVec* pVec = (nKind == 1) ? &m_vec14 : &m_vec8;
    PoolEntry* pEntry = 0; 

    if ((unsigned long)(pVec->m_pEnd - pVec->m_pBegin) < m_uMax) {
        PoolEntry* pRaw = (PoolEntry*)Wrap_AkMalloc_009c7590(0x3c, m_poolId);
        pEntry = pRaw ? pRaw->Obj_InitBaseVtblZero() : 0;
    } else {
        float fMax = 0.0f; 
        for (PoolEntry** pp = pVec->m_pBegin; pp != pVec->m_pEnd; ++pp) {
            if ((*pp)->m_fWeight > fMax) {
                fMax = (*pp)->m_fWeight;
                pEntry = *pp;
            }
        }
        if (pEntry) {
            pEntry->m_u1c = 0;
            pEntry->Anim_UpdateFraction(0);
            pEntry->Obj_ResetFieldsDefault();
            pVec->Vec_RemoveDword(pEntry);
        }
    }

    if (pEntry) {
        if (pReq->m_bSwap) {
            Serialize_SwapTypedField(pReq->m_uType & 0xffff, &pReq->m_8, &pReq->m_c);
        }

        if (pEntry->Param_ReadTypedRangeValue(pReq, g_pCtx->Get()) != 2) {
            pVec->PushBack(pEntry);
            if (bFlag) {
                pEntry->m_u34 = 1;
            }
        } else {
            pEntry->Obj_FreeBufferAndReset();
            delete pEntry;
            AK::MemoryMgr::Free(m_poolId, pEntry); pEntry = 0;
        }
    }
    return pEntry;
}
