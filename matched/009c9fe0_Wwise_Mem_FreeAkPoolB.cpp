// STATUS: 71.9% 121/121B exact; AK_Free vs freeList branch order inverted
// COMPILER: 1310
// FLAGS: /O2 /Gy
void __cdecl AK_Free(int poolId, void* p);
struct Node {
    Node* next;
    int key;
    int pad;
};
struct AkList {
    Node* head;
    Node* tail;
    Node* freeList;
    int count;
    int pad10;
    int maxItems;
    Node* poolStart;
    int poolId;
    void Remove(int key);
};
// FUNCTION: 009c9fe0
void AkList::Remove(int key) {
    Node* prev = 0;
    Node* cur = head;
    while (cur != 0) {
        if (cur->key == key) {
            if (cur == head) {
                head = cur->next;
            } else {
                prev->next = cur->next;
            }
            if (cur == tail) {
                tail = prev;
            }
            if (cur < poolStart || cur >= poolStart + maxItems) {
                AK_Free(poolId, cur);
            } else {
                cur->next = freeList;
                freeList = cur;
            }
            --count;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}
