// STATUS: 33.6% 113B vs 111B (2B mov edi,edi loop pad)
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { void __cdecl Free(int poolId, void* p); } }
extern int g_pool;
struct Sub {
    virtual void Release(int z, int one);
};
struct Node {
    virtual void Destroy(int one);
    int pad4;
    Sub sub;
    Node* next;
};
void __cdecl FreeWrapper(Node* p);
extern Node* g_head;
extern Node* g_tail;
extern int g_count;

// FUNCTION: 0099c270
int Wwise_Free() {
    Node* p = g_head;
    while (p) {
        if (!p->next) {
            g_head = 0;
            g_tail = 0;
        } else {
            g_head = p->next;
        }
        --g_count;
        p->sub.Release(0, 1);
        FreeWrapper(p);
        p->Destroy(1);
        AK::MemoryMgr::Free(g_pool, p);
        p = g_head;
    }
    return 1;
}
