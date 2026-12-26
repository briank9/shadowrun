// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] If bit 0 (value 1) of the byte behind the argument is not set, frees the value at +0x08 of the argument; used by Obj_DestructFree and 2 more functions.
void __stdcall SafeFree_Object(void* p);

struct OwnedRef {
    unsigned char flags;
    char pad_1[7];
    void* ptr8;
};

// FUNCTION: 00b973f3
void __stdcall Holder_FreeIfOwned(OwnedRef* h)
{
    if (h->flags & 1) {
        return;
    }
    SafeFree_Object(h->ptr8);
}
