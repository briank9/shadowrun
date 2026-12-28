// STATUS: MATCH
// FUNCTION: 0x009c8340
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a node at the end of a linked list.

struct Node {
    int data;
    Node* next;
};
struct List {
    Node* head;
    Node* tail;
    int count;
    void PushBack(Node* n);
};
void List::PushBack(Node* n) {
    n->next = 0;
    if (!tail) {
        head = n;
        tail = n;
        count++;
        return;
    }
    tail->next = n;
    tail = n;
    count++;
}
