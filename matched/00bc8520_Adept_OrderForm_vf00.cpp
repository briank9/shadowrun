// STATUS: MATCH
// DOES: [Core] Deleting destructor of Adept::OrderForm: nothing to clean up, sets the vtable 00ff6520 (Adept::OrderForm); frees the memory of the object if asked to and returns it.
// NAME: OrderForm_DeletingDestructor
extern int g_xuiModuleTag;
extern char CXuiModule_vftable[];
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct CXuiModule {
    virtual CXuiModule* vf00(unsigned char flags);
};
// FUNCTION: 00bc8520
CXuiModule* CXuiModule::vf00(unsigned char flags) {
    *(void**)this = (void*)CXuiModule_vftable;
    if (flags & 1) Mem_FreeOrRelease(this, g_xuiModuleTag);
    return this;
}
