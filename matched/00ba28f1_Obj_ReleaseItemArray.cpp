// STATUS: 29.7% first block uses cmp [esi+0xc],0 where the original does mov ecx,[esi+0xc]; test ecx,ecx; loop part matches
// FLAGS: /O1 /Gy

void __stdcall Dtor_ResetArrayOrHandle(int kind);
void __stdcall Variant_ResetHandle(int item);

struct ItemArray {
    char pad_0[4];
    unsigned char flags;
    char pad_5[3];
    int count;
    int items;
};

// FUNCTION: 00ba28f1
void __stdcall Obj_ReleaseItemArray(ItemArray* p)
{
    if ((p->flags & 1) == 0) {
        if (p->items != 0) {
            Dtor_ResetArrayOrHandle(3);
        }
    } else {
        int off = 0;
        int i = 0;
        if (0 < p->count) {
            do {
                Variant_ResetHandle(p->items + off);
                i = i + 1;
                off = off + 0x14;
            } while (i < p->count);
        }
    }
}
