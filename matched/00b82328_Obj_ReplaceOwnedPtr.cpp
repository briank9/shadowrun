// STATUS: pending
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
    if (old != 0) {
        old->ClearEntries();
        SafeFree_Object(old);
    }
    owned = p;
}
