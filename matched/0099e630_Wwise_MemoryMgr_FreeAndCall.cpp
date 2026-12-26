// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099e630
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Empties a group of sound states: frees its lists of states, members and change times.
// NAME: Wwise::StateGroup_Term
extern long g_poolId;
namespace AK { namespace MemoryMgr {
    int Free(long pool, void* p);
} }
struct AkArray {
    int m_reserved;
    int* m_first;
    int* m_last;
    void Term() {
        if (m_first) {
            m_last = m_first;
            AK::MemoryMgr::Free(g_poolId, m_first);
            m_first = 0;
            m_last = 0;
            m_reserved = 0;
        }
    }
};
struct Sub {
    char pad[0x20];
    void ClearChunks();
};
struct Obj {
    char pad0[0x10];
    AkArray m_arr1;
    Sub m_sub;
    AkArray m_arr2;
    void FreeAndCall();
};
void Obj::FreeAndCall() {
    m_arr1.Term();
    m_arr2.Term();
    m_sub.ClearChunks();
}
