// FUNCTION: 0x009c9800
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node { Node* next; };
struct List {
    Node* head;
    Node* tail;
    Node* freeList;
    int count;
    int RemoveFirst();
};
int List::RemoveFirst() {
    Node* n = head;
    if (n) {
        head = n->next;
        if (n == tail) tail = 0;
        n->next = freeList;
        freeList = n;
        --count;
        return 1;
    }
    return 2;
}
