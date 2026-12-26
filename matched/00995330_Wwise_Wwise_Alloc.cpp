// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_00995330

extern "C" void* __cdecl AK_MemoryMgr_Malloc(long poolId, unsigned int size);
inline void* operator new(unsigned int, void* p) { return p; }

struct Item58 {
    unsigned char pad00[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    unsigned char pad28[0x30];
    Item58() : f14(0), f18(0), f1c(0), f24(-1) {}
};

struct Node60 {
    Node60* pNext;
    int pad04;
    Item58 item;
};

struct AkList2_60 {
    Node60* m_pFirst;
    Node60* m_pLast;
    Node60* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    Node60* m_pvMemStart;
    long m_MemPoolId;

    bool Wwise_Alloc();
};

// FUNCTION: 00995330
bool AkList2_60::Wwise_Alloc() {
    if (!m_pFree) {
        if (m_ulNumListItems < m_ulMaxNumListItems) {
            Node60* p = (Node60*)AK_MemoryMgr_Malloc(m_MemPoolId, sizeof(Node60));
            if (p) {
                new (&p->item) Item58();
                p->pNext = m_pFree;
                m_pFree = p;
                return true;
            }
        }
        return false;
    }
    return true;
}
