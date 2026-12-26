// STATUS: MATCH
// Wwise::Pool_AllocNodeIfBelowMax
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_00997430

extern "C" void* Malloc(int poolId, unsigned int sz);

struct Node {
    Node* next;
};

struct Pool {
    int pad0[2];
    Node* freeList;
    unsigned int count;
    unsigned int maxCount;
    int pad1[2];
    int poolId;

    bool Grow();
};

// FUNCTION: 00997430
bool Pool::Grow() {
    if (!freeList) {
        if (count < maxCount) {
            Node* n = (Node*)Malloc(poolId, 0xc);
            if (n) {
                n->next = freeList;
                freeList = n;
                return true;
            }
        }
        return false;
    }
    return true;
}
