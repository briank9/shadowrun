// STATUS: MATCH
// DOES: [Menus] Destroys the screen with the controller settings and forgets the global pointer to it.
// NAME: CSettings_Control_Xbox::Destroy
// FUNCTION: 00416b50
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
void* g_inst;
struct Sub {
    void Cleanup();
};
struct CSettings_Control_Xbox {
    virtual void v0();
    unsigned char pad[0x70];
    Sub sub;
    __forceinline ~CSettings_Control_Xbox() {
        g_inst = 0;
        sub.Cleanup();
    }
    void operator delete(void* p) { FreeMem(p, g_alloc); }
};
int __stdcall DestroyCtrl(CSettings_Control_Xbox* p) {
    delete p;
    return 0;
}
