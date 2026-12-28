// STATUS: MATCH
// DOES: [Menus] Destroys the screen with the advanced controller settings and forgets the global pointer to it.
// NAME: CSettings_Control_Xbox_Advanced::Destroy
// FUNCTION: 00416c00
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
void* g_inst;
struct Sub {
    void Cleanup();
};
struct CSettings_Control_Xbox_Advanced {
    virtual void v0();
    unsigned char pad[0x68];
    Sub sub;
    __forceinline ~CSettings_Control_Xbox_Advanced() {
        g_inst = 0;
        sub.Cleanup();
    }
    void operator delete(void* p) { FreeMem(p, g_alloc); }
};
int __stdcall DestroyCtrl(CSettings_Control_Xbox_Advanced* p) {
    delete p;
    return 0;
}
