// STATUS: MATCH (gen_clusters: D13)
// DOES: [Audio] Writes the value at +0x08 of the object to the place given by the argument and stores the argument at +0x08.
// NAME: Wwise_Value_Write_0099b0c0
// intrusive singly linked list push-front: n->next = head; head = n (head at +8).
struct Node { Node* next; };
struct L {
    int a, b;
    Node* head;                                        // +0x08
    void Push(Node* n);
};

// FUNCTION: 0099b0c0
void L::Push(Node* n) { n->next = head; head = n; }
