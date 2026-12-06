// STATUS: 57.1% prologue and loop exist, but the original keeps the walker in ecx and copies it to eax (p = n; n = p->next) and our register choice differs
struct ListNode {
    char pad_0[8];
    ListNode* next;      // +0x8
    char pad_c[0x79 - 0xc];
    char flag;           // +0x79
};
// FUNCTION: 0067aae0
void List_SkipToFlaggedNode(ListNode* h) {
    ListNode* p = h;
    ListNode* n = p->next;
    if (n->flag == 0) {
        do {
            p = p->next;
            n = p;
        } while (n->flag == 0);
    }
}
