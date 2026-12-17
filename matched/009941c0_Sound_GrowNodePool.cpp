// STATUS: MATCH
// Wwise::Sound_GrowNodePool
// COMPILER: 1310
// FLAGS: /O2 /Gy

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

// FUNCTION: 009941c0
bool Pool::Grow() {
    if (!freeList) {
        if (count < maxCount) {
            Node* n = (Node*)Malloc(poolId, 0x18);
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
