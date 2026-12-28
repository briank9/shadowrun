// STATUS: MATCH
// FUNCTION: 00b9baa2
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Frees all records of the undo list of an edit field.
// NAME: XuiMultilineEdit_ClearUndo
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
