// STATUS: MATCH
// DOES: [Containers] Finds the last entry below a given entry of a sorted tree by following the right links; the end entry is marked by the byte at offset 0x149; used by Tree_EraseNode.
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
