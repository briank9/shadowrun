// STATUS: MATCH
// DOES: [Audio] Removes, releases and frees all entries of a global list.
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { int __cdecl Free(long poolId, void* p); } }
extern long g_pool;                                          // 0x1106dd8
struct Sub { virtual void Release(int z, int one); };
struct Node { virtual void Destroy(int one); int pad4; Sub sub; Node* next; };
void __cdecl FreeWrapper(Node* p);                           // 0x99bec0
struct List {
    Node* m_pFirst; Node* m_pLast; unsigned int m_ulNumListItems;
    __forceinline Node* First() const { return m_pFirst; }
    __forceinline int RemoveFirst() { if (!m_pFirst) return 2; Node* n = m_pFirst->next; if (n == 0) { m_pFirst = 0; m_pLast = 0; } else m_pFirst = n; m_ulNumListItems--; return 1; }
};
extern List g_list;                                          // 0x195aef8
// FUNCTION: 0099c270
int Wwise_Free()
{
    Node* p = g_list.First();
    while (p) {
        g_list.RemoveFirst();
        p->sub.Release(0, 1);
        FreeWrapper(p);
        p->Destroy(1);
        AK::MemoryMgr::Free(g_pool, p);
        p = g_list.First();
    }
    return 1;
}
