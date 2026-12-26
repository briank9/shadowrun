// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkPhysicsSystem: sets the number of references at +0x06 to 1, sets the vtable 00fe9464 (hkPhysicsSystem) and returns the object.
// NAME: hkPhysicsSystem_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ab8a70(int);
};

// FUNCTION: 00ab8a70
S* S::Havok_FUN_00ab8a70(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
