// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes the first node out of a linked list; returns 1, or 2 when it is empty.
struct Node { int pad; Node* next; };
struct List {
    Node* head; Node* tail; int count;
    int RemoveFirst();
};
// FUNCTION: 009c8370
int List::RemoveFirst() {
    if (head == 0) return 2;
    if (head->next == 0) {
        head = 0;
        tail = 0;
        count--;
        return 1;
    }
    head = head->next;
    count--;
    return 1;
}
