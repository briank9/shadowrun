// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees an entry of a text table with its name and text.
// NAME: XuiStringTable_FreeEntry
extern void __stdcall SafeFree_Object(void*);
struct Slot { void* first; void* second; };
struct Slots {
    int pad[2];
    Slot** items;
    unsigned flags;
    void Slots_FreeTriplePtrs(int);
};

// FUNCTION: 00b99c4d
void Slots::Slots_FreeTriplePtrs(int index)
{
    if (items[index]) {
        if (!(flags & 3))
            SafeFree_Object(items[index]->first);
        items[index]->first = 0;
        SafeFree_Object(items[index]->second);
        items[index]->second = 0;
        SafeFree_Object(items[index]);
    }
}
