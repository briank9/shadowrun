// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009af450
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
        Node* p = (Node*)AK::MemoryMgr::Malloc(poolId, 0x18);
        if (p) {
            p->pNext = pFree;
            pFree = p;
            return true;
        }
    }
    return false;
}
