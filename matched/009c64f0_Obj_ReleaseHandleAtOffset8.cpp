// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] If the value at +0x08 of the object is not zero, calls Wwise_Obj_SetStateCode6 (0099f3e0) with the value at +0x08 and clears +0x08; then returns 1; used by Wwise::Bus_dtor.
struct Mgr { void fn(void*); };
extern Mgr* g_mgr;
struct S {
    int pad[2];
    void* f_8;
    int fn();
};
// FUNCTION: 009c64f0
int S::fn() {
    if (f_8) {
        g_mgr->fn(f_8);
        f_8 = 0;
    }
    return 1;
}
