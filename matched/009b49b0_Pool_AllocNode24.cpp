// STATUS: MATCH
// Wwise::Pool_AllocNode24
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_009b49b0

extern "C" void* Malloc(int poolId, unsigned int sz);
inline void* operator new(unsigned int, void* p) { return p; }

struct Sub {
    virtual void v0();
};

struct Item {
    int pad0;
    Sub sub;
    int pad1[3];
};

struct Node {
    Node* next;
    Item item;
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

// FUNCTION: 009b49b0
bool Pool::Grow() {
    if (!freeList) {
        if (count < maxCount) {
            Node* n = (Node*)Malloc(poolId, sizeof(Node));
            if (n) {
                new (&n->item) Item();
                n->next = freeList;
                freeList = n;
                return true;
            }
        }
        return false;
    }
    return true;
}
