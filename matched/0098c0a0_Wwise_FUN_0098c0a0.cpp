// STATUS: MATCH (gen_clusters: D13)
// DOES: [Shared] Copies the 32-bit value at offset 8 of the object to offset 0 of the given record and stores the given value at offset 8 of the object.
// intrusive singly linked list push-front: n->next = head; head = n (head at +8).
struct Node { Node* next; };
struct L {
    int a, b;
    Node* head;                                        // +0x08
    void Push(Node* n);
};

// FUNCTION: 0098c0a0
void L::Push(Node* n) { n->next = head; head = n; }
