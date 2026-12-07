// STATUS: MATCH
// FLAGS: /O2 /Gy
struct ListNode {
    ListNode* owner_0;
    ListNode* head_4;
    int pad_8[2];
    ListNode* prev_10;
    ListNode* next_14;
};

// FUNCTION: 00ba7e71
void __stdcall List_UnlinkNode(ListNode* n) {
    ListNode* o = n->owner_0;
    if (o != 0) {
        if (o->head_4 == n) {
            o->head_4 = n->next_14;
        }
        if (n->next_14 != 0) {
            n->next_14->prev_10 = n->prev_10;
        }
        if (n->prev_10 != 0) {
            n->prev_10->next_14 = n->next_14;
        }
    }
}
