// STATUS: MATCH
// DOES: [Menus] Shuts the menu system down.
// NAME: CXuiModule::Uninit
void __stdcall Handle_ValidateAndFinalize(void*);
void __stdcall Obj_ReleaseMembersAndFree(void*);
void Xui_ShutdownAndUnregisterAll();
void Shutdown_ReleaseDat01988b98();

struct CXuiModule {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();

    int field_04;
    void* handle;
    void* resource;
    int initialized;
    int ownsResources;
};

// FUNCTION: 00409070
void CXuiModule::vf01()
{
    if (handle) {
        Handle_ValidateAndFinalize(handle);
        handle = 0;
    }
    vf0B();
    if (ownsResources) {
        if (resource) {
            Obj_ReleaseMembersAndFree(resource);
            resource = 0;
        }
        if (initialized)
            Xui_ShutdownAndUnregisterAll();
        Shutdown_ReleaseDat01988b98();
    }
    initialized = 0;
}
