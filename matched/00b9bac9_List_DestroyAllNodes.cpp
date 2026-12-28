// STATUS: MATCH
// FUNCTION: 00b9bac9
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Frees all records of the second list of an edit field. Probably: the redo list, as every new change empties it.
// NAME: XuiMultilineEdit_ClearRedo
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
