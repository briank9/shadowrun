// STATUS: MATCH
// FUNCTION: 0x00993690
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes an entry out of its chain in a hash table and frees it.
// NAME: AkHashList_RemoveItem_00993690

namespace Wwise {

void __cdecl MemFree(int poolId, void* p);

struct HashNode {
    HashNode* next;
};

struct AkHashList {
    int poolId;
    HashNode* buckets[31];
    unsigned int count;

    void Wwise_FUN_00993690(unsigned int uiTable, HashNode* pItem, HashNode* pPrev);
};

void AkHashList::Wwise_FUN_00993690(unsigned int uiTable, HashNode* pItem, HashNode* pPrev) {
    if (pPrev != 0)
        pPrev->next = pItem->next;
    else
        buckets[uiTable] = pItem->next;
    MemFree(poolId, pItem);
    count--;
}

}
