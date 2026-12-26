// STATUS: MATCH
// DOES: [Menus] Destroys an object of the menu system: runs its destructor and frees its memory, unless it is null; always returns zero.
extern int g_csrBasicTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct CXUIDedicatedServerList422e20 { void ctor_dtor(); };
// FUNCTION: 00424810
int __stdcall CSRBasicTrainingLoading_ScalarDtor(CXUIDedicatedServerList422e20* p) {
    if (p != 0) {
        p->ctor_dtor();
        Mem_FreeOrRelease(p, g_csrBasicTag);
    }
    return 0;
}
