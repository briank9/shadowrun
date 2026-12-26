// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [UI] Frees the text table and the path of a skin entry.
// NAME: XuiSkinEntry_Free
// FUNCTION: 00b837bf
struct Inner {
    void Table_ClearEntries();
};

void __stdcall SafeFree_Object(Inner* p);

struct Owner {
    char pad_0[0xc];
    Inner* owned;
    void Class_FreeOwnedAndRelease();
    void Obj_ReleaseAndClear3();
};

void Owner::Class_FreeOwnedAndRelease() {
    Inner* o = owned;
    if (o != 0) {
        o->Table_ClearEntries();
        SafeFree_Object(o);
    }
    Obj_ReleaseAndClear3();
}
