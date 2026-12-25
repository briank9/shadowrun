// STATUS: MATCH
// DOES: [Memory] Frees the two arrays at offsets 0x88 and 0x80, as far as they exist.

void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memTag;

struct FreeOwner {
    char pad_0[0x80];
    void* p80;
    void* p84;
    void* p88;
    void Obj_FreeIfNonNull();
};

// FUNCTION: 00611eb0
void FreeOwner::Obj_FreeIfNonNull() {
    if (p88 != 0) {
        Mem_FreeOrRelease(p88, g_memTag);
    }
    if (p80 != 0) {
        Mem_FreeOrRelease(p80, g_memTag);
    }
}
