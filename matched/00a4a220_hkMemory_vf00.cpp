// STATUS: MATCH
// FUNCTION: 00a4a220
extern "C" void (__cdecl *g_free)(void* p);
extern void* hkMemory_vftable;
struct hkMemory {
    void* vptr;
    void* vf00(int flags);
};
void* hkMemory::vf00(int flags) {
    vptr = &hkMemory_vftable;
    if (flags & 1) {
        g_free(this);
    }
    return this;
}
