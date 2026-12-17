// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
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
