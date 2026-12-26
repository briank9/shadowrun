// STATUS: MATCH (from twin 00ee2e80)
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkFastMeshShape, so that objects of it can be finished after loading.
// NAME: hkFastMeshShape_RegisterType
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct __declspec(align(16)) hkFastMeshShape {
    char pad[0x60];
    hkFastMeshShape(hkFinishLoadedObjectFlag a);
};
extern const char* g_name;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_vt;
extern void fn1();
extern void fn2();
extern int vt;

// FUNCTION: 00eaa1c0
void init_hkAabbPhantom() {
    hkFinishLoadedObjectFlag f = { 0 };
    hkFastMeshShape tmp(f);
    g_name = "hkFastMeshShape";
    g_fn1 = (void*)&fn1;
    g_fn2 = (void*)&fn2;
    g_vt = &vt;
}
