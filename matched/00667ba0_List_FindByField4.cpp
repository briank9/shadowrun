// STATUS: MATCH
// DOES: [Network] Finds the kind of a message by its number.
// NAME: Netlib::MessageRegistry::Find
struct ListElem {
    char pad_0[4];
    int f4;
};
struct ListNode {
    ListElem* data;
    ListNode* next;
};
struct ListHead {
    char pad_0[8];
    ListNode* head;
    ListElem* FindByField4(int key);
};
// FUNCTION: 00667ba0
ListElem* ListHead::FindByField4(int key) {
    ListNode* n = head;
    ListElem* found = 0;
    while (n != (ListNode*)((char*)this + 0x10) && found == 0) {
        ListElem* e = n->data;
        n = n->next;
        found = 0;
        if (e->f4 == key) found = e;
    }
    return found;
}
