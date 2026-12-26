// STATUS: MATCH
// Wwise::Pool_AllocNode0x20_009a3700
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_009a3700

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

namespace AK {
namespace MemoryMgr {
void* __cdecl Malloc(int poolId, unsigned int size);
}
}

struct Item {
    int pad[4];
    int a;
    int b;
    int c;
    Item() : a(0), b(0), c(0) {}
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

    bool EnsureFree();
};

// FUNCTION: 009a3700
bool Pool::EnsureFree() {
    if (!freeList) {
        if (count < maxCount) {
            Node* p = (Node*)AK::MemoryMgr::Malloc(poolId, sizeof(Node));
            if (p) {
                new (&p->item) Item();
                p->next = freeList;
                freeList = p;
                return true;
            }
        }
        return false;
    }
    return true;
}
