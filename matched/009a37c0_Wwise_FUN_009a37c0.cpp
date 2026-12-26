// STATUS: MATCH
// Wwise_FUN_009a37c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_009a37c0

namespace AK { namespace MemoryMgr { void* __cdecl Malloc(long poolId, unsigned long size); } }
inline void* operator new(unsigned int, void* p) { return p; }

struct Item {
    int data[13];
    Item();
};

struct Node {
    Node* next;
    Item item;
};

struct Pool {
    int pad[2];
    Node* freeList;
    unsigned int count;
    unsigned int maxCount;
    int pad2[2];
    long poolId;

    bool Grow();
};

// FUNCTION: 009a37c0
bool Pool::Grow() {
    if (freeList) {
        return true;
    }
    if (count < maxCount) {
        Node* n = (Node*)AK::MemoryMgr::Malloc(poolId, sizeof(Node));
        if (n) {
            new (&n->item) Item();
            n->next = freeList;
            freeList = n;
            return true;
        }
    }
    return false;
}
