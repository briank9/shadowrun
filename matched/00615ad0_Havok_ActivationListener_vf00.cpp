// STATUS: MATCH
extern int g_xuiModuleTag;
extern char CXuiModule_vftable[];
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct CXuiModule {
    virtual CXuiModule* vf00(unsigned char flags);
};
// FUNCTION: 00615ad0
CXuiModule* CXuiModule::vf00(unsigned char flags) {
    *(void**)this = (void*)CXuiModule_vftable;
    if (flags & 1) Mem_FreeOrRelease(this, g_xuiModuleTag);
    return this;
}
