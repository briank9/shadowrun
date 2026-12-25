// STATUS: MATCH
// DOES: [Audio] Makes sure that a list has a free entry: gets memory for one when there is none and fewer than the limit at offset 0x10 are in use; returns whether that worked.
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { void* Malloc(long pool, unsigned long size); } }
struct Node { Node* next; };
struct Pool {
    int f0, f4;
    Node* freeList;
    unsigned int count;
    unsigned int maxCount;
    int f14, f18;
    long poolId;
    bool AllocNode();
};
// FUNCTION: 0098f070
bool Pool::AllocNode() {
    if (freeList != 0) {
        return true;
    }
    if (count < maxCount) {
        Node* n = (Node*)AK::MemoryMgr::Malloc(poolId, 0xc);
        if (n != 0) {
            n->next = freeList;
            freeList = n;
            return true;
        }
    }
    return false;
}
