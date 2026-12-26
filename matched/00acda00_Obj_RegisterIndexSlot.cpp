// STATUS: MATCH
// DOES: [Physics] Marks an island as one that should fall asleep and enters it in the list of changed islands.
// NAME: hkWorldOperationUtil_markIslandInactive
void Grow(void*, int);
struct Item {
    char pad[0x22];
    unsigned short index;
    int reserved;
    unsigned char flags;
};
struct Vec {
    Item** data;
    int size, flags;
    void push(Item* v) {
        if (size == (flags & 0x3fffffff)) Grow(this, sizeof(Item*));
        data[size] = v;
        ++size;
    }
};
struct Table { char pad[64]; Vec items; };
// FUNCTION: 00acda00
void RegisterIndexSlot(Table* t, Item* p) {
    p->flags &= ~12;
    if (p->index == 0xffff) {
        p->index = (unsigned short)t->items.size;
        t->items.push(p);
    }
}
