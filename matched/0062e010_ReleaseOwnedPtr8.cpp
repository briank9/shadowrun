// STATUS: MATCH
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* g_tag_11e86d8;
struct OwnedPtrHolder {
    char pad_0[0x8];
    void* ptr;
};
// FUNCTION: 0062e010
void ReleaseOwnedPtr8(OwnedPtrHolder* h)
{
    void* p = h->ptr;
    if (p != 0) {
        h->ptr = 0;
        Mem_FreeOrRelease(p, g_tag_11e86d8);
    }
}
