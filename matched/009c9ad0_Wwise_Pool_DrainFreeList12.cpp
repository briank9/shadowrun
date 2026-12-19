// STATUS: 19.8%
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { int __cdecl Free(int poolId, void* p); } }
struct Node12 {
    Node12* next;
    int a;
    int b;
};
struct PoolList12 {
    Node12* head;
    Node12* tail;
    Node12* freeHead;
    int count;
    int pad10;
    int maxItems;
    Node12* poolStart;
    int poolId;
    void RemoveAll();
};

// FUNCTION: 009c9ad0
void PoolList12::RemoveAll() {
    Node12* p;
    while ((p = head) != 0) {
        head = p->next;
        if (p == tail) {
            tail = 0;
        }
        if (p < poolStart || p >= poolStart + maxItems) {
            AK::MemoryMgr::Free(poolId, p);
            --count;
        } else {
            p->next = freeHead;
            freeHead = p;
            --count;
        }
    }
}
