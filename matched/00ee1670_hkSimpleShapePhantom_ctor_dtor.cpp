// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkSimpleShapePhantom, so that objects of it can be finished after loading.
// NAME: hkSimpleShapePhantom_RegisterType
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct __declspec(align(16)) hkSimpleShapePhantom {
    char pad[0x140];
    hkSimpleShapePhantom(hkFinishLoadedObjectFlag a);
};
extern const char* g_name;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_vt;
extern void fn1();
extern void fn2();
extern int vt;

// FUNCTION: 00ee1670
void init_hkSimpleShapePhantom() {
    hkFinishLoadedObjectFlag f = { 0 };
    hkSimpleShapePhantom tmp(f);
    g_name = "hkSimpleShapePhantom";
    g_fn1 = (void*)&fn1;
    g_fn2 = (void*)&fn2;
    g_vt = &vt;
}
