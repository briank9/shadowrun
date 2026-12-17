// STATUS: MATCH (gen_clusters: D13)
// intrusive singly linked list push-front: n->next = head; head = n (head at +8).
struct Node { Node* next; };
struct L {
    int a, b;
    Node* head;                                        // +0x08
    void Push(Node* n);
};

// FUNCTION: 009abe30
void L::Push(Node* n) { n->next = head; head = n; }
