// STATUS: MATCH
// DOES: [Physics] Goes from a part of a shape up to the outermost body.
// NAME: hkCollidable_getRoot_00aab9f0
struct Item { unsigned short tag; char pad_0[0x12]; Item* next; };
struct Holder { char pad_0[0xc]; Item* item; };
// FUNCTION: 00aab9f0
Item* Walk(Holder* h) {
    Item* p = h->item;
    while (p->tag >= 0x17) p = p->next;
    return p;
}
