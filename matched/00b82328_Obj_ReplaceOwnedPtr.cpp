// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Exchanges the text table of a skin entry and frees the old one.
// NAME: XuiSkin_ReplaceStringTable
// (the per-branch store form with a goto-less single if; /O1 keeps the store as one shared tail)
void __stdcall SafeFree_Object(void* p);
struct Table { void ClearEntries(); };
struct Obj {
    char pad_0[0xc];
    Table* owned;
    void ReplaceOwnedPtr(Table* p);
};
// FUNCTION: 00b82328

void Obj::ReplaceOwnedPtr(Table* p) {
    Table* old = owned;
    if (old == 0) goto store;
    old->ClearEntries();
    SafeFree_Object(old);
store:
    owned = p;
}
