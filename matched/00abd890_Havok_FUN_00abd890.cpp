// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkFixedRigidMotion: sets the number of references at +0x06 to 1, sets the vtable 00fe9604 (hkFixedRigidMotion) and returns the object.
// NAME: hkFixedRigidMotion_ctor_00abd890
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00abd890(int);
};

// FUNCTION: 00abd890
S* S::Havok_FUN_00abd890(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
