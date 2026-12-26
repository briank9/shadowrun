// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls Wwise::Device_ctor (009dc9f0), sets the vtable 00f65994, sets the vtable 00f65990 at +0x04 and returns the object; used by Wwise_Sound_CreateCodecObject.
extern void* g_v0;
extern void* g_v1;
struct S {
    void* v0;
    void* v1;
    void BaseCtor();
    S* Obj_InitVtableSet2();
};
// FUNCTION: 009da910
S* S::Obj_InitVtableSet2() { BaseCtor(); v0 = &g_v0; v1 = &g_v1; return this; }
