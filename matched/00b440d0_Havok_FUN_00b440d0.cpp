// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets up an object of the class hkRagdollInstance: sets the number of references at +0x06 to 1, sets the vtable 00feb080 (hkRagdollInstance) and returns the object.
// NAME: hkRagdollInstance_ctor_00b440d0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00b440d0(int);
};

// FUNCTION: 00b440d0
S* S::Havok_FUN_00b440d0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
