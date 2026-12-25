// STATUS: MATCH
// DOES: [Network] Sets the switch of all entries in the list 0x12790d0 to one value.
struct ListNode { ListNode* next; ListNode* prev; struct Item* item; };
struct ListHolder { char pad_0[4]; ListNode* head; };
struct Item { char pad_0[4]; unsigned char flag; };
extern ListHolder* g_list;

// FUNCTION: 004f6860
void List_SetFlagAll(unsigned char v) {
    ListNode* h = g_list->head;
    ListNode* n = h->next;
    if (n != h) {
        do {
            n->item->flag = v;
            n = n->next;
        } while (n != g_list->head);
    }
}
