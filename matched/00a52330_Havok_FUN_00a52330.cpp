// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkSphereShape: sets the number of references at +0x06 to 1, sets the vtable 00fcb12c (hkSphereShape), sets +0x0c to 3 and returns the object.
// NAME: hkSphereShape_ctor_00a52330
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a52330(int);
};

// FUNCTION: 00a52330
S* S::Havok_FUN_00a52330(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_c = 3;
    return this;
}
