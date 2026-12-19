// STATUS: 63.3%
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { int __cdecl Free(int pool, void* p); } }
struct Node8 {
    Node8* next;
    int val;
};
struct AkList8 {
    Node8* first;
    Node8* last;
    Node8* freeList;
    unsigned count;
    unsigned pad10;
    unsigned maxItems;
    Node8* memStart;
    int poolId;
    bool RemoveFirst() {
        Node8* p = first;
        if (!p) return false;
        first = p->next;
        if (p == last) {
            last = 0;
        }
        if (p < memStart || p >= memStart + maxItems) {
            AK::MemoryMgr::Free(poolId, p);
        } else {
            p->next = freeList;
            freeList = p;
        }
        --count;
        return true;
    }
    // FUNCTION: 009a1c00
    void RemoveAll();
};
void AkList8::RemoveAll() {
    while (RemoveFirst()) {}
}
