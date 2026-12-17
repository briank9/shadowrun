// STATUS: MATCH
// FUNCTION: 009bc020
struct Node5334 {
    char pad_0[0x10];
    Node5334* next;
};
struct List5334 {
    Node5334* head;
    void Push(Node5334* n);
};

void List5334::Push(Node5334* n) {
    if (head == 0) {
        head = n;
        n->next = 0;
    } else {
        n->next = head;
        head = n;
    }
}
