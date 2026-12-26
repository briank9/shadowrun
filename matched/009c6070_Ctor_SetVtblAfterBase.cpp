// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls Obj_CtorBaseWithFields (009a9790) with the same arguments, sets the vtable 00f64ec8 and returns the object; used by Wwise_Audio_CreateSoundInstance.
extern void* g_vtbl;
struct S {
    void* vtbl;
    void BaseCtor(int a, int b);
    S* Ctor_SetVtblAfterBase(int a, int b);
};
// FUNCTION: 009c6070
S* S::Ctor_SetVtblAfterBase(int a, int b) { BaseCtor(a, b); vtbl = &g_vtbl; return this; }
