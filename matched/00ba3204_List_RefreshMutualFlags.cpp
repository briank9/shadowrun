// STATUS: 61.1% original keeps this in edi and next in ebx (3 pushes); ours swaps them
// FLAGS: /O1 /Gy
struct Node {
    char pad_0[0xc];
    unsigned char flag;
    char pad_d[3];
    Node* next;
    int seg;
};

struct List {
    char pad_0[0x10];
    Node* head;
    unsigned char IsMutualSegmentMatch(int a, Node* b);
    void RefreshMutualFlags();
};

// FUNCTION: 00ba3204
void List::RefreshMutualFlags() {
    Node* n = head;
    do {
        Node* nx = n->next;
        n->flag = IsMutualSegmentMatch(n->seg, nx);
        n = nx;
    } while (n != head);
}
