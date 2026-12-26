// STATUS: MATCH (out-of-line member)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts an existing node at the beginning of a linked list.
// NAME: AkListBare_AddFirst_009c8310
struct Node {
    int f0;
    Node* next;
};
struct List {
    Node* head;
    Node* tail;
    int count;
    void PushFront(Node* n);
};
// FUNCTION: 009c8310
void List::PushFront(Node* n) {
    if (head == 0) {
        tail = n;
        head = n;
        n->next = 0;
        count++;
    } else {
        n->next = head;
        head = n;
        count++;
    }
}
