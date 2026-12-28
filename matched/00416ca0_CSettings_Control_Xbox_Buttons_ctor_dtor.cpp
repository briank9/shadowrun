// STATUS: MATCH
// DOES: [Menus] Destroys the screen with the button settings of the controller and forgets the global pointer to it.
// NAME: CSettings_Control_Xbox_Buttons::Destroy
// FUNCTION: 00416ca0
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
void* g_inst;
struct Sub {
    void Cleanup();
};
struct CSettings_Control_Xbox_Buttons {
    virtual void v0();
    unsigned char pad[0x54];
    Sub sub;
    __forceinline ~CSettings_Control_Xbox_Buttons() {
        g_inst = 0;
        sub.Cleanup();
    }
    void operator delete(void* p) { FreeMem(p, g_alloc); }
};
int __stdcall DestroyCtrl(CSettings_Control_Xbox_Buttons* p) {
    delete p;
    return 0;
}
