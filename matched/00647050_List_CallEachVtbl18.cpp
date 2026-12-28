// STATUS: MATCH
// DOES: [Network] Calls virtual function 6 of every object in a linked list; an object may leave the list meanwhile.
// NAME: List_UpdateAll_00647050
// FUNCTION: 00647050
struct Item {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf18();
};
struct Node {
    Item* item;
    Node* next;
};
struct List {
    int pad0;
    Node* head;
    int pad8;
    Node sentinel;
    void CallAll();
};
void List::CallAll() {
    Node* cur = head;
    while (cur != &sentinel) {
        Item* it = cur->item;
        cur = cur->next;
        it->vf18();
    }
}
