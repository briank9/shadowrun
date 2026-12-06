// FUNCTION: 0067aba0
struct ListNode {
    char pad_0[8];
    ListNode* next;
    char pad_1[0x149 - 0xc];
    unsigned char flag;
};

struct ListOwner {
    char pad_0[8];
    ListNode* head;
};

void List_SkipUnflagged(ListOwner* list) {
    ListNode* n = list->head;
    while (n->flag == 0) {
        n = n->next;
    }
}
