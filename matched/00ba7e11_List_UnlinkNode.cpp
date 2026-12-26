// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Takes a texture part out of the list of free parts of a font.
// NAME: XuiFont_UnlinkFreeBlock
// FUNCTION: 00ba7e11
struct ListNode {
    char p0[0x18];
    ListNode* next;
    ListNode* prev;
    char p1[0x8];
    unsigned char flag;
};

struct ListHead {
    char p0[0xd4];
    ListNode* head;
    void UnlinkNode(ListNode* n);
};

void ListHead::UnlinkNode(ListNode* n)
{
    if (n != 0) {
        if (n->prev == 0)
            head = n->next;
        else
            n->prev->next = n->next;
        if (n->next != 0)
            n->next->prev = n->prev;
        n->next = 0;
        n->prev = 0;
        n->flag = 0;
    }
}
