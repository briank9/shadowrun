// STATUS: 33.8% first block (items test) still uses a memory compare path vs the original mov ecx,[esi+0xc]; test ecx,ecx; _ReadWriteBarrier after the if keeps the loop part matching
// FLAGS: /O1 /Gy
#include <intrin.h>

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
        int it = p->items;
        if (it != 0) {
            Dtor_ResetArrayOrHandle(3);
        }
        _ReadWriteBarrier();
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
