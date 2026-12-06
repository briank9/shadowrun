// STATUS: MATCH
// FUNCTION: 0067aba0
struct ListNode {
    char pad_0[8];
    ListNode* next;
    char pad_1[0x149 - 0xc];
    unsigned char flag;
};

ListNode* List_SkipUnflagged(ListNode* list) {
    ListNode* prev = list;
    while (prev->next->flag == 0) {
        prev = prev->next;
    }
    return prev;
}
