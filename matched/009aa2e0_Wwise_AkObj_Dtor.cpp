// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a sound source: frees its settings and the list of sound banks that contain it.
// NAME: Wwise::Source_dtor
namespace AK { namespace MemoryMgr { int __cdecl Free(long poolId, void* p); } }
extern long g_poolDefault;                                   // 0x1106dd8
extern long g_poolArray;                                     // 0x1106dd4
extern void* g_cookie;                                       // 0x110c808
struct Inner { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Release(void* cookie); };
struct Array {
    int m_uReserved; int* m_pItems; int* m_pEnd;
    __forceinline void Term() { if (m_pItems) { m_pEnd = m_pItems; AK::MemoryMgr::Free(g_poolArray, m_pItems); m_pItems = 0; m_pEnd = 0; m_uReserved = 0; } }
};
struct Base { virtual void v0(); ~Base() {} };
struct AkObj : Base {
    virtual void v0();
    Inner* m_inner; int pad8[5]; union { unsigned int m_flags; struct { unsigned int m_type : 5; unsigned int m_rest : 27; }; }; int pad20[2]; Array m_arr;
    ~AkObj();
};
// FUNCTION: 009aa2e0
AkObj::~AkObj()
{
    if (m_inner) {
        switch (m_flags & 0x1f) {
            case 1: AK::MemoryMgr::Free(g_poolDefault, m_inner);
            break;
            case 2: m_inner->Release(&g_cookie);
            break;
            case 3: AK::MemoryMgr::Free(g_poolDefault, m_inner);
            break;
        }
    }
    m_type = 0;
    m_inner = 0;
    m_arr.Term();
}
