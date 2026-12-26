// STATUS: MATCH
// DOES: [Core] Deleting destructor of Dice: nothing to clean up, sets the vtable 00ff644c; frees the memory of the object if asked to and returns it.
// NAME: Dice_DeletingDestructor
extern int g_xuiModuleTag;
extern char CXuiModule_vftable[];
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct CXuiModule {
    virtual CXuiModule* vf00(unsigned char flags);
};
// FUNCTION: 00bc43a0
CXuiModule* CXuiModule::vf00(unsigned char flags) {
    *(void**)this = (void*)CXuiModule_vftable;
    if (flags & 1) Mem_FreeOrRelease(this, g_xuiModuleTag);
    return this;
}
