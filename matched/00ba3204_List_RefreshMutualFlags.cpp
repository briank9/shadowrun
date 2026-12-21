// STATUS: MATCH
// FLAGS: /O1 /Gy
template<class T> inline T J_(T x){ return x ? x : x; }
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
        n = J_(nx);
    } while (n != head);
}
