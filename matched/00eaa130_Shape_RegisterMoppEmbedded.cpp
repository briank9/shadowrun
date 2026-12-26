// STATUS: MATCH 100.0% (66/66b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00eaa130
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkMoppEmbeddedShape, so that objects of it can be finished after loading.
// NAME: hkMoppEmbeddedShape_RegisterType
struct hkFinishLoadedObjectFlag_t {
    int m_finishing;
    hkFinishLoadedObjectFlag_t() : m_finishing(0) {}
};
struct __declspec(align(16)) hkMoppEmbeddedShape_t {
    void* m_vtable;
    char pad[0x7c];
    hkMoppEmbeddedShape_t(hkFinishLoadedObjectFlag_t f);
};
extern "C" {
    const char* g_name_eaa130;
    void* g_ctor_eaa130;
    void* g_dtor_eaa130;
    void* g_vftable_eaa130;
    void* fn_00a60f90();
    void* fn_00a600a0();
}
void Shape_RegisterMoppEmbedded() {
    hkFinishLoadedObjectFlag_t flag;
    hkMoppEmbeddedShape_t obj(flag);
    g_name_eaa130 = "hkMoppEmbeddedShape";
    g_ctor_eaa130 = (void*)&fn_00a60f90;
    g_dtor_eaa130 = (void*)&fn_00a600a0;
    g_vftable_eaa130 = obj.m_vtable;
}
