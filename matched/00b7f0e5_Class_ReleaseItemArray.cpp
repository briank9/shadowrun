// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees all animated properties of a timeline and its list of them.
// NAME: XuiTimeline_FreeTracks
struct Item {
    char data[0x44];
    void* VectorDelete(unsigned flags);
};
void __stdcall ResetAndRelease(Item* item);

struct Container {
    char pad_0[0x1c];
    int count;
    Item* items;
    char pad_24[0x10];
    int field_34;
    int field_38;
};

// FUNCTION: 00b7f0e5
void __stdcall ReleaseItemArray(Container* c)
{
    for (int i = 0; i < c->count; ++i)
        ResetAndRelease(&c->items[i]);
    if (c->items)
        c->items->VectorDelete(3);
    c->items = 0;
    c->count = 0;
    c->field_34 = 0;
    c->field_38 = 1;
}
