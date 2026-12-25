// STATUS: MATCH
// DOES: [Memory] Frees the two arrays behind the pointers at offsets 0xdc and 0x9c.

void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memTag;

struct OwnedPtrD {
    char pad_0[0x9c];
    void* p9c;
    char pad_a0[0x3c];
    void* pdc;
    void ReleaseOwnedPtrD();
};

// FUNCTION: 006fda10
void OwnedPtrD::ReleaseOwnedPtrD() {
    if (pdc != 0) {
        Mem_FreeOrRelease(pdc, g_memTag);
    }
    if (p9c != 0) {
        Mem_FreeOrRelease(p9c, g_memTag);
    }
}
