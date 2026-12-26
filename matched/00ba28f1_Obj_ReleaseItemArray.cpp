// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the property values of a timeline key; values from the shared block of a loaded file are only cleared.
// NAME: XuiKeyFrame_Free
void __stdcall Variant_ResetHandle(int item);
struct Sub { void Dtor(int kind); };
struct ItemArray {
    char pad_0[4];
    unsigned char flags;
    char pad_5[3];
    int count;
    Sub* items;
};
// FUNCTION: 00ba28f1
void __stdcall Obj_ReleaseItemArray(ItemArray* p) {
    if ((p->flags & 1) == 0) {
        if (p->items) {
            p->items->Dtor(3);
        }
    } else {
        int off = 0;
        int i = 0;
        if (0 < p->count) {
            do {
                Variant_ResetHandle((int)p->items + off);
                i = i + 1;
                off = off + 0x14;
            } while (i < p->count);
        }
    }
}
