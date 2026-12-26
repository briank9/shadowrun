// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkWorldMaintenanceMgr: sets the number of references at +0x06 to 1, sets the vtable 00fe9d6c (hkWorldMaintenanceMgr) and returns the object.
// NAME: hkWorldMaintenanceMgr_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ad1fc0();
};

// FUNCTION: 00ad1fc0
S* S::Havok_FUN_00ad1fc0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
