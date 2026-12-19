// FUNCTION: 00b9bac9
// FLAGS: /O1 /Gy /GS-
struct Node {
    virtual ~Node();
    Node* next;
};
struct List {
    unsigned char pad[0xb8];
    Node* head;
    void DestroyAll();
};
void List::DestroyAll() {
    Node* cur = head;
    while (cur) {
        Node* nxt = cur->next;
        delete cur;
        cur = nxt;
    }
    head = 0;
}
