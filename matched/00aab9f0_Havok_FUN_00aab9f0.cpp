// STATUS: MATCH
struct Item { unsigned short tag; char pad_0[0x12]; Item* next; };
struct Holder { char pad_0[0xc]; Item* item; };
// FUNCTION: 00aab9f0
Item* Walk(Holder* h) {
    Item* p = h->item;
    while (p->tag >= 0x17) p = p->next;
    return p;
}
