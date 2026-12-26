// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Empties a linked list of the sound engine: moves every node into the reserve of free nodes; used by AkList_Term_009ca0d0 and 1 more function.
struct Node { Node* next; };
struct List {
    Node* head; Node* tail; Node* free_head; int count;
    int RemoveFirst() {
        if (head == 0) return 2;
        Node* n = head;
        head = n->next;
        if (n == tail) tail = 0;
        n->next = free_head;
        free_head = n;
        count--;
        return 1;
    }
    void fn();
};
// FUNCTION: 009c9b30
void List::fn() {
    while (RemoveFirst() == 1) {}
}
