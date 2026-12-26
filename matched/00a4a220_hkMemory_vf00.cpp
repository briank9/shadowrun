// STATUS: MATCH
// DOES: [Core] Deleting destructor of hkMemory: nothing to clean up, sets the vtable 00fca534; frees the memory of the object if asked to and returns it.
// NAME: hkMemory_DeletingDestructor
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
