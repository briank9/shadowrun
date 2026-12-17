// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00994c60
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    Node* pNext;
    int pad;
    int item;
};

struct AkList {
    Node* pFirst;
    Node* pLast;
    Node* pFree;
    unsigned int uNumItems;

    int* AddLast();
};

int* AkList::AddLast() {
    if (!pLast) {
        pFirst = pFree;
    } else {
        pLast->pNext = pFree;
    }
    pLast = pFree;
    pFree = pFree->pNext;
    pLast->pNext = 0;
    ++uNumItems;
    return &pLast->item;
}
