// STATUS: MATCH
// ADDRESS: 0x009d52f0
// FLAGS: /O2 /Gy /GS-
// DOES: [Audio] Sets the vtable 00f65570, sets the vtable 00f6556c at +0x04 of the object, clears +0x08 and sets the vtable 00f62e0c at +0x04.
// NAME: Wwise_Obj_SetValues_009d52f0

extern int g_vt0;
extern int g_vt1;
extern int g_vt2;

struct S_009d52f0 {
    void* vt0;
    void* volatile vt1;
    int f8;
    void Wwise_FUN_009d52f0();
};

// FUNCTION: 0x009d52f0
void S_009d52f0::Wwise_FUN_009d52f0() {
    vt0 = &g_vt0;
    vt1 = &g_vt1;
    f8 = 0;
    vt1 = &g_vt2;
}
