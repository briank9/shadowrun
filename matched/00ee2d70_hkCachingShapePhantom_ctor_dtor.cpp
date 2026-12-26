// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkCachingShapePhantom, so that objects of it can be finished after loading.
// NAME: hkCachingShapePhantom_RegisterType
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct __declspec(align(16)) hkCachingShapePhantom {
    char pad[0x140];
    hkCachingShapePhantom(hkFinishLoadedObjectFlag a);
};
extern const char* g_name;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_vt;
extern void fn1();
extern void fn2();
extern int vt;

// FUNCTION: 00ee2d70
void init_hkCachingShapePhantom() {
    hkFinishLoadedObjectFlag f = { 0 };
    hkCachingShapePhantom tmp(f);
    g_name = "hkCachingShapePhantom";
    g_fn1 = (void*)&fn1;
    g_fn2 = (void*)&fn2;
    g_vt = &vt;
}
