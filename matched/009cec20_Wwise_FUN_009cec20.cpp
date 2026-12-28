// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Makes sure that a list has a free node in the reserve; gets a new one if the upper limit allows it.
// NAME: AkList_EnsureFreeNode_009cec20
namespace AK {
namespace MemoryMgr {
void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct Item {
    char pad[0x28];
    Item();
};

struct Node {
    Node* pNext;
    int pad;
    Item item;
};

inline void* operator new(unsigned int, void* p) { return p; }

struct Pool {
    int f0;
    int f4;
    Node* m_pFree;
    unsigned int m_uCount;
    unsigned int m_uMax;
    int f14;
    int f18;
    long m_poolId;
    bool EnsureFree();
};

// FUNCTION: 009cec20
bool Pool::EnsureFree() {
    if (m_pFree) return true;
    if (m_uCount < m_uMax) {
        Node* p = (Node*)AK::MemoryMgr::Malloc(m_poolId, sizeof(Node));
        if (p) {
            new (&p->item) Item();
            p->pNext = m_pFree;
            m_pFree = p;
            return true;
        }
    }
    return false;
}
