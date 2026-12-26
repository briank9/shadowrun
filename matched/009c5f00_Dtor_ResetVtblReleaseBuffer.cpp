// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Destroys the base part of a container.
// NAME: Wwise::ContainerBase_dtorA
extern void* g_vtbl0;
extern void* g_vtbl1;
struct Base {
    void* vtbl0;
    char pad[0x18];
    void* vtbl1;
    void BaseDtor();
    void Dtor_ResetVtblReleaseBuffer();
};
// FUNCTION: 009c5f00
void Base::Dtor_ResetVtblReleaseBuffer() { vtbl0 = &g_vtbl0; vtbl1 = &g_vtbl1; BaseDtor(); }
