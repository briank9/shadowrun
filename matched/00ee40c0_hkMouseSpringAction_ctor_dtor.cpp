// STATUS: MATCH 100.0% (66/66b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00ee40c0
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkMouseSpringAction, so that objects of it can be finished after loading.
// NAME: hkMouseSpringAction_RegisterType
struct __declspec(align(16)) hkMouseSpringAction_t {
    char pad[0x50];
    hkMouseSpringAction_t(int a, int b);
};
extern "C" {
    const char* g_name_ee40c0;
    void* g_ctor_ee40c0;
    void* g_dtor_ee40c0;
    void* g_vftable_ee40c0;
    void* g_vft_ref_ee40c0;
    void* fn_00b56bb0();
    void* fn_00b56bd0();
}
void hkMouseSpringAction_Register() {
    hkMouseSpringAction_t obj(0, 0);
    g_name_ee40c0 = "hkMouseSpringAction";
    g_ctor_ee40c0 = (void*)&fn_00b56bb0;
    g_dtor_ee40c0 = (void*)&fn_00b56bd0;
    g_vftable_ee40c0 = &g_vft_ref_ee40c0;
}
