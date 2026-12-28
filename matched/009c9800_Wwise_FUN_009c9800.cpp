// STATUS: MATCH
// FUNCTION: 0x009c9800
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes the first node out of a list and puts it back into the reserve; returns 1, or 2 when the list is empty.
// NAME: AkList_RemoveFirst_009c9800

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
