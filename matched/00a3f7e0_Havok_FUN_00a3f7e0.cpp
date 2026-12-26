// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets up an object of the class hkSkeletonMapper: sets the number of references at +0x06 to 1, sets the vtable 00fc97bc (hkSkeletonMapper) and returns the object.
// NAME: hkSkeletonMapper_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00a3f7e0(int);
};

// FUNCTION: 00a3f7e0
S* S::Havok_FUN_00a3f7e0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
