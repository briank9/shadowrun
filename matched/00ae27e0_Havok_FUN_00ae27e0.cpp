// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkRagdollLimitsData: sets the number of references at +0x06 to 1, sets the vtable 00fea254 (hkRagdollLimitsData) and returns the object.
// NAME: hkRagdollLimitsData_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ae27e0(int);
};

// FUNCTION: 00ae27e0
S* S::Havok_FUN_00ae27e0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
