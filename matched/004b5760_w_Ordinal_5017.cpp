// STATUS: MATCH
// NAME: HiddenNumberPool_ReleasePages
// DOES: [Memory] Gives the protected memory of all pages of hidden numbers back to the xlive library.
extern "C" void __stdcall Ordinal_5017(int handle);

struct Item {
    char pad_0[8];
    int handle;
};

struct ItemList {
    Item** items;
    int count;
};
extern ItemList* g_itemList;

// FUNCTION: 004b5760
void w_Ordinal_5017() {
    for (int i = 0; i < g_itemList->count; i++) {
        Ordinal_5017(g_itemList->items[i]->handle);
    }
}
