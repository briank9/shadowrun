// STATUS: MATCH (/O2 /Gy /GS-, hkFinishLoadedObjectFlag)
// FUNCTION: 00ee4110
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkDisableEntityCollisionFilter, so that objects of it can be finished after loading.
// NAME: hkDisableEntityCollisionFilter_RegisterType
extern "C" const char* g_name;
extern "C" void* g_fn1;
extern "C" void* g_fn2;
extern "C" void* g_vtable;
extern "C" void fn1();
extern "C" void fn2();
struct hkFinishLoadedObjectFlag { int m_finishing; };
__declspec(align(16)) struct Obj {
    void* vtbl;
    char pad[60];
    Obj(hkFinishLoadedObjectFlag flag);
};
void init_00ee4110() {
    hkFinishLoadedObjectFlag flag = { 0 };
    Obj o(flag);
    g_name = "hkDisableEntityCollisionFilter";
    g_fn1 = (void*)fn1;
    g_fn2 = (void*)fn2;
    g_vtable = o.vtbl;
}
