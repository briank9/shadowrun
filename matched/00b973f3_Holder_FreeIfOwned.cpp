// FLAGS: /O1 /Gy
// STATUS: MATCH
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
