// STATUS: 50.9% exact 112B size, base vftable/scheduling diff
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { void __cdecl Free(int poolId, void* p); } }
extern int g_pool8;
extern int g_pool4;
extern void* g_cookie;
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Release(void* cookie);
};
struct Base {
    virtual void v0();
};
struct AkObj : Base {
    Inner* m_inner;
    int pad8[5];
    unsigned int m_flags;
    int pad20[2];
    int m_f28;
    void* m_buf;
    void* m_bufEnd;
    ~AkObj();
};

// FUNCTION: 009aa2e0
AkObj::~AkObj() {
    if (m_inner) {
        switch (m_flags & 0x1f) {
        case 1:
        case 3:
            AK::MemoryMgr::Free(g_pool8, m_inner);
            break;
        case 2:
            m_inner->Release(&g_cookie);
            break;
        }
    }
    m_flags &= ~0x1fu;
    m_inner = 0;
    if (m_buf) {
        m_bufEnd = m_buf;
        AK::MemoryMgr::Free(g_pool4, m_buf);
        m_buf = 0;
        m_bufEnd = 0;
        m_f28 = 0;
    }
}
