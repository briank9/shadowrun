// STATUS: MATCH
// NAME: HiddenNumberPage::DeletingDestructor
// DOES: [Memory] Gives the protected memory of a page of hidden numbers back to the xlive library and frees the page if asked to.
extern "C" void __stdcall Ordinal_5017(int handle);
extern "C" void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memFreeTag;

struct Class {
    char pad_0[8];
    int handle;

    Class* CloseAndFree(unsigned char flags);
};

// FUNCTION: 004b56c0
Class* Class::CloseAndFree(unsigned char flags) {
    Ordinal_5017(handle);
    handle = 0;
    if ((flags & 1) != 0) {
        Mem_FreeOrRelease(this, g_memFreeTag);
    }
    return this;
}
