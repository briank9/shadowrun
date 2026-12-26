// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Takes an entry out of the list of the texture cache that is sorted by last use.
// NAME: XuiTextureCache_UnlinkUse
struct N { char pad_0[0x44]; N* next; N* prev; };
struct L { char pad_0[0x48]; N* head; N* tail; void List_UnlinkNode(N* n); };

// FUNCTION: 00bab7ea
void L::List_UnlinkNode(N* n) {
    if (n->prev) n->prev->next = n->next;
    if (n->next) n->next->prev = n->prev;
    if (head == n) head = n->next;
    if (tail == n) tail = n->prev;
    n->next = 0;
    n->prev = 0;
}
