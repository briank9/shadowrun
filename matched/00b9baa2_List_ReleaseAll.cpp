// FUNCTION: 00b9baa2
// FLAGS: /O1 /Gy /GS-
struct Node {
    virtual ~Node();
    Node* next;
};
struct List {
    unsigned char pad[0xb4];
    Node* head;
    void ReleaseAll();
};
void List::ReleaseAll() {
    Node* cur = head;
    while (cur) {
        Node* nxt = cur->next;
        delete cur;
        cur = nxt;
    }
    head = 0;
}
