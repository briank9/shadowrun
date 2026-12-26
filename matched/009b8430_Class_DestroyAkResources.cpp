// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a sound object with its data per game object, its 3D position settings, its random ranges and its counters.
// NAME: Wwise::NodeWithObjectData_dtor

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolDD4; // 0x1106dd4
extern long g_poolDD8; // 0x1106dd8

struct InnerSub {
    virtual void Delete(int flag);
};

struct ItemWithSub {
    unsigned long m_0;
    InnerSub m_sub;
};

struct PairEntry {
    unsigned long m_key;
    ItemWithSub* m_pVal;
};

struct LockBuf {
    virtual ~LockBuf() {}
    void Buffer_FreeTwoLocked();
};

struct Obj80 {
    virtual ~Obj80() {}
};

struct BaseA {
    unsigned char pad4[0x18];
    virtual ~BaseA();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void OnDestroy(bool bHasBuf);
};

struct BaseB {
    virtual void W0();
};

template <long& POOL> struct AkVec {
    unsigned long m_cap;
    void* m_pBegin;
    void* m_pEnd;

    void Term() {
        if (m_pBegin) {
            m_pEnd = m_pBegin;
            AK::MemoryMgr::Free(POOL, m_pBegin);
            m_pBegin = 0;
            m_pEnd = 0;
            m_cap = 0;
        }
    }
};

struct DerivedObj : public BaseA, public BaseB {
    unsigned char pad20[0x44];
    AkVec<g_poolDD8> m_vec64;
    unsigned long m_cap70;
    PairEntry* m_pBegin74;
    PairEntry* m_pEnd78;
    LockBuf* m_pBuf7c;
    Obj80* m_pObj80;
    unsigned long pad84;
    unsigned char m_bFlags88;
    unsigned char pad89[7];
    void* m_p90;
    AkVec<g_poolDD4> m_vec94;

    virtual ~DerivedObj();
    void SetOff(bool b) { m_bFlags88 &= ~1; OnDestroy(b); }
};

// FUNCTION: 009b8430
DerivedObj::~DerivedObj() {
    for (PairEntry* p = m_pBegin74; p != m_pEnd78; ++p) {
        if (p->m_pVal) {
            p->m_pVal->m_sub.Delete(1);
        }
        AK::MemoryMgr::Free(g_poolDD8, p->m_pVal);
    }

    SetOff(m_pBuf7c != 0);

    if (m_pBuf7c) {
        m_pBuf7c->Buffer_FreeTwoLocked();
        if (m_pBuf7c) {
            delete m_pBuf7c;
        }
        AK::MemoryMgr::Free(g_poolDD8, m_pBuf7c);
        m_pBuf7c = 0;
    }

    if (m_pBegin74) {
        m_pEnd78 = m_pBegin74;
        AK::MemoryMgr::Free(g_poolDD8, m_pBegin74);
        m_pBegin74 = 0;
        m_pEnd78 = 0;
        m_cap70 = 0;
    }

    m_vec64.Term();

    if (m_pObj80) {
        delete m_pObj80;
        AK::MemoryMgr::Free(g_poolDD8, m_pObj80);
    }

    if (m_p90) {
        AK::MemoryMgr::Free(g_poolDD8, m_p90);
        m_p90 = 0;
    }

    m_vec94.Term();
}
