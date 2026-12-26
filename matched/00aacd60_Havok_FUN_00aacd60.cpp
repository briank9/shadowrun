// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Gives an object without a number (0xffff) the next one and appends it to a list.
// NAME: hkWorld_RegisterIsland_00aacd60
void Grow(void*, int);
struct Item {
    char pad[0x22];
    unsigned short index;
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
struct Table { char pad[0x40]; Vec items; };
// FUNCTION: 00aacd60
void RegisterIndexSlot(Table* t, Item* p) {
    if (p->index == 0xffff) {
        p->index = (unsigned short)t->items.size;
        t->items.push(p);
    }
}
