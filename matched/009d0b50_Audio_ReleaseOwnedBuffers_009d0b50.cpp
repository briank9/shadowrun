// STATUS: MATCH
// FUNCTION: 009d0b50
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the last mixing step: frees its buffers and the effect of the main bus with its settings and memory.
// NAME: Wwise::FinalMix_Term
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

struct Allocator {
    void* m_0;
};
extern Allocator g_alloc;

struct SubEntry {
    unsigned char pad0[0x18];
    unsigned long m_uRefCount;
};

struct RegNode {
    RegNode* m_pNext;
    unsigned long m_4;
    unsigned long m_id;
    unsigned long m_c;
    SubEntry m_sub;
};

extern RegNode* g_pRegList;

struct Obj94 {
    virtual void Term(Allocator* pAlloc);
};

struct Base0 {
    virtual void V0();
};

struct Base4 {
    virtual ~Base4();
};

struct Obj98 : Base0, Base4 {
    void operator delete(void*) {}
};

struct ObjB0 {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Term(Allocator* pAlloc);
};

struct RenderMgr {
    void Remove(ObjB0* p);
};
extern RenderMgr g_renderMgr;

extern void __cdecl w_EnterCriticalSection();
extern void __cdecl w_LeaveCriticalSection();

struct SubC {
    unsigned char pad0[0x14];
    void Clear();
};

struct AudioObj {
    unsigned char pad0[0xc];
    SubC m_subC;
    void* m_p20;
    unsigned char pad24[0x4c];
    void* m_p70;
    unsigned char pad74[0x20];
    Obj94* m_p94;
    Obj98* m_p98;
    unsigned long m_9c;
    unsigned char pada0[0x10];
    ObjB0* m_pB0;

    int Audio_ReleaseOwnedBuffers_009d0b50();
};

int AudioObj::Audio_ReleaseOwnedBuffers_009d0b50() {
    m_subC.Clear();
    if (m_p20) {
        AK::MemoryMgr::Free(g_poolId, m_p20);
        m_p20 = 0;
    }
    if (m_p70) {
        AK::MemoryMgr::Free(g_poolId, m_p70);
        m_p70 = 0;
    }
    if (m_p94) {
        m_p94->Term(&g_alloc);
        RegNode* p = g_pRegList;
        unsigned long id = m_9c;
        SubEntry* pSub = 0;
        while (p) {
            if (p->m_id == id) {
                pSub = &p->m_sub;
                break;
            }
            p = p->m_pNext;
        }
        if (pSub) {
            --pSub->m_uRefCount;
        }
        m_p94 = 0;
    }
    if (m_p98) {
        delete m_p98;
        AK::MemoryMgr::Free(g_poolId, m_p98);
        m_p98 = 0;
    }
    if (m_pB0) {
        g_renderMgr.Remove(m_pB0);
        w_EnterCriticalSection();
        m_pB0->Term(&g_alloc);
        m_pB0 = 0;
        w_LeaveCriticalSection();
    }
    return 1;
}
