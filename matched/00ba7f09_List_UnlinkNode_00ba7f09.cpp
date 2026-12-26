// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Takes a letter out of the list of a font that is sorted by last use.
// NAME: XuiFont_UnlinkGlyph
struct N { char pad_0[0x4c]; N* next; N* prev; };
struct L { char pad_0[0xcc]; N* head; N* tail; void List_UnlinkNode_00ba7f09(N* n); };

// FUNCTION: 00ba7f09
void L::List_UnlinkNode_00ba7f09(N* n) {
    if (n->prev) n->prev->next = n->next;
    else head = n->next;
    if (n->next) n->next->prev = n->prev;
    else tail = n->prev;
    n->next = 0;
    n->prev = 0;
}
