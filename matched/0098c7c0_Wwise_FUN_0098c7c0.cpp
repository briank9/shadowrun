// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: prepares a list with a reserve of n entries and a largest size.
// FUNCTION: 0x0098c7c0
// COMPILER: 1310
// FLAGS: /O2 /G6

#include <string.h>
#pragma intrinsic(memset)

void* __cdecl AkMalloc_0098c7c0(int poolId, unsigned int size);
__forceinline void* __cdecl operator new(unsigned int, void* p) { return p; }

struct Val_0098c7c0 {
    int inner[6];
    int tail;
    int pad;
    __forceinline Val_0098c7c0() {
        memset(inner, 0, sizeof(inner));
        tail = 0;
    }
};

struct MapStruct_0098c7c0 {
    unsigned __int64 key;
    Val_0098c7c0 item;
};

struct Node_0098c7c0 {
    Node_0098c7c0* pNext;
    int pad;
    MapStruct_0098c7c0 Item;
};

struct List_0098c7c0 {
    Node_0098c7c0* m_pFirst;
    Node_0098c7c0* m_pLast;
    Node_0098c7c0* m_pFree;
    unsigned int m_ulNumItems;
    unsigned int m_ulMaxItems;
    unsigned int m_ulMinItems;
    Node_0098c7c0* m_pvMemStart;
    int m_MemPoolId;

    int Init(unsigned int in_ulMin, unsigned int in_ulMax, int in_PoolId);
};

int List_0098c7c0::Init(unsigned int in_ulMin, unsigned int in_ulMax, int in_PoolId) {
    int eResult = 1;
    m_MemPoolId = in_PoolId;
    m_ulNumItems = 0;
    m_ulMinItems = in_ulMin;
    m_ulMaxItems = in_ulMax;
    if (in_ulMin > 0) {
        m_pvMemStart = (Node_0098c7c0*)AkMalloc_0098c7c0(in_PoolId, in_ulMin * sizeof(Node_0098c7c0));
        if (m_pvMemStart != 0) {
            m_pFree = m_pvMemStart;
            Node_0098c7c0* pItem = m_pvMemStart;
            for (unsigned int i = 0; i < m_ulMinItems; ++i) {
                new (&pItem->Item) MapStruct_0098c7c0();
                pItem->pNext = pItem + 1;
                ++pItem;
            }
            (pItem - 1)->pNext = 0;
        } else {
            m_ulMinItems = 0;
            m_ulMaxItems = 0;
            eResult = 2;
        }
    } else {
        m_pvMemStart = 0;
        m_pFree = 0;
    }
    m_pFirst = 0;
    m_pLast = 0;
    return eResult;
}
