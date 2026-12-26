// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_0099b620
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
// FUNCTION: 0099b620
bool Pool::AllocNode() {
    if (freeList != 0) {
        return true;
    }
    if (count < maxCount) {
        Node* n = (Node*)AK::MemoryMgr::Malloc(poolId, 0x14);
        if (n != 0) {
            n->next = freeList;
            freeList = n;
            return true;
        }
    }
    return false;
}
