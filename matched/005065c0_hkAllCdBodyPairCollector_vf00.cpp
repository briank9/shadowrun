// FUNCTION: 0x005065c0
// DOES: [Physics] Destroys a collector of all pairs of touching bodies and frees it when asked to.
// NAME: hkAllCdBodyPairCollector::DeletingDestructor
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef void* LPVOID;
extern DWORD g_tlsSlot;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);

struct Pool {
    char pad[0x34];
    int m_limit;
    char pad2[0x58];
    void* m_freeList;
    int m_count;
    void grow(int idx, int p2);
};
struct hkAllCdBodyPairCollector {
    void* next;
    void dtor();
    void* vf00(unsigned char flags);
};
void* hkAllCdBodyPairCollector::vf00(unsigned char flags) {
    dtor();
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tlsSlot);
        if (pool->m_count >= pool->m_limit) pool->grow(0xb, 0);
        pool->m_count++;
        next = pool->m_freeList;
        pool->m_freeList = this;
    }
    return this;
}
