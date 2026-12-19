// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009a1570 ?Remove@List@@QAE?AUIter@@U2@@Z
namespace AK { namespace MemoryMgr { extern long Free(long poolId, void* p); } }

struct Node {
    Node* pNext;
};

struct Iter {
    void* pTable;
    int bucket;
    Node* pItem;
    Node* pPrev;
};

struct List {
    long m_poolId;
    Node* m_buckets[0x1f];
    long m_count;

    Iter Remove(Iter it);
};

Iter List::Remove(Iter it) {
    Node* pNext = it.pItem->pNext;
    if (it.pPrev)
        it.pPrev->pNext = pNext;
    else
        m_buckets[it.bucket] = it.pItem->pNext;
    AK::MemoryMgr::Free(m_poolId, it.pItem);
    --m_count;
    it.pItem = pNext;
    return it;
}
