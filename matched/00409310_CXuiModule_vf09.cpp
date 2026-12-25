// STATUS: MATCH
// NAME: CXuiModule::Uninit_00409310
// DOES: [Menus] Shuts the menu library down: takes away its focus and frees the drawing object.
// FLAGS: /O2 /Gy /EHsc
void __stdcall Xui_ApplyFlagsInit(void* p, int flags);
void __stdcall Obj_ReleaseMembersAndFree(void* p);
void __stdcall Shutdown_ReleaseDat01988b98();
struct CXuiModule {
    char pad_0[8];
    void* field_08;
    void* field_0c;
    void vf09();
};
// FUNCTION: 00409310
void CXuiModule::vf09() {
    if (field_08 != 0) {
        Xui_ApplyFlagsInit(field_08, -1);
    }
    if (field_0c != 0) {
        Obj_ReleaseMembersAndFree(field_0c);
        field_0c = 0;
    }
    Shutdown_ReleaseDat01988b98();
}
