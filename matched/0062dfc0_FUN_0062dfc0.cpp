// STATUS: MATCH (unlisted_4949: flag-conditional game free with global tag, returns this)
// DOES: [Core] Deleting destructor of a class with nothing to clean up: frees the memory of the object if asked to.
extern int g_xuiModuleTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct S {
    S* FUN_0062dfc0(unsigned char flags);
};
// FUNCTION: 0062dfc0
S* S::FUN_0062dfc0(unsigned char flags) {
    if (flags & 1) Mem_FreeOrRelease(this, g_xuiModuleTag);
    return this;
}
