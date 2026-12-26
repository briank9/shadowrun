// STATUS: MATCH
// DOES: [Physics] Constructor of the listener that keeps the car body out of the wheel rays.
// NAME: hkRejectRayChassisListener_ctor
extern char g_vt_fedec0;
extern char g_vt_feded0;
extern char g_ref_f58d34;
struct Hb_b6913 {
    virtual void Dummy();
    char pad_4[2];
    unsigned short f_6;
    void* f_8;
    Hb_b6913* Havok_FUN_00b69130(int unused);
};
// FUNCTION: 00b69130
Hb_b6913* Hb_b6913::Havok_FUN_00b69130(int unused)
{
    f_6 = 1;
    *(void* volatile*)&f_8 = &g_ref_f58d34;
    *(void**)this = &g_vt_feded0;
    f_8 = &g_vt_fedec0;
    return this;
}
