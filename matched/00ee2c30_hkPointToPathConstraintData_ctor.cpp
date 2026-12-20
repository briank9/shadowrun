// STATUS: 56.8% (from twin 00ee2e80)
// FLAGS: /O2 /Gy /GS-
struct hkFinishLoadedObjectFlag { int m_finishing; char nend0[16]; };
struct __declspec(align(16)) hkPointToPathConstraintData {
    char pad[0xb0];
    hkPointToPathConstraintData(hkFinishLoadedObjectFlag a);
};
extern const char* g_name;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_vt;
extern void fn1();
extern void fn2();
extern int vt;

// FUNCTION: 00ee2c30
void init_hkAabbPhantom() {
    hkFinishLoadedObjectFlag f = { 0 };
    hkPointToPathConstraintData tmp(f);
    g_name = "hkPointToPathConstraintData";
    g_fn1 = (void*)&fn1;
    g_fn2 = (void*)&fn2;
    g_vt = &vt;
}
