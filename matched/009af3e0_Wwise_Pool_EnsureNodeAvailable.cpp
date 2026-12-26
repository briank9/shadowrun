// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009af3e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_009af3e0

namespace AK {
namespace MemoryMgr {
void* __cdecl Malloc(long pool, unsigned long size);
}
}

struct Node {
    Node* pNext;
};

struct Pool {
    int pad0[2];
    Node* pFree;        // +0x08
    unsigned int uCur;  // +0x0c
    unsigned int uMax;  // +0x10
    int pad1[2];        // +0x14, +0x18
    long poolId;        // +0x1c

    bool EnsureNode();
};

bool Pool::EnsureNode() {
    if (pFree) {
        return true;
    }
    if (uCur < uMax) {
        Node* p = (Node*)AK::MemoryMgr::Malloc(poolId, 0x70);
        if (p) {
            p->pNext = pFree;
            pFree = p;
            return true;
        }
    }
    return false;
}
