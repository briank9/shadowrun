// STATUS: 27.6% (103 vs 116B under cl 13.10 /O2 /Gy /Os; improved from 19.2%)
// COMPILER: 1310
// FLAGS: /O2 /Gy /Os
// FUNCTION: 0099c1b0
struct Entry { int tag; void* ptr; };
struct Node { Node* pNext; int tag; void* ptr; };
struct Pool { Node* m_pFirst; Entry* AllocNode(); };
extern Pool g_pool;
void __cdecl FreeWrapper(void* p);
struct Item { void SetFlag(int flag); };
struct Iter { Node* pItem; Node* pPrev; };
int __cdecl Audio_FindOrCreateEntry(Item* pItem) {
    volatile Iter it;
    Node* p = g_pool.m_pFirst;
    it.pPrev = 0;
    while (p != 0) {
        if (p->ptr == pItem) {
            if (p->tag == 0 || p->tag == 1) {
                FreeWrapper(pItem);
                pItem->SetFlag(1);
                return 1;
            }
            break;
        }
        p = p->pNext;
    }
    int res = 2;
    Entry* pNew = g_pool.AllocNode();
    if (pNew != 0) {
        pNew->tag = 3;
        pNew->ptr = pItem;
        res = 1;
    }
    return res;
}
