// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkPlaneShape: sets the number of references at +0x06 to 1, sets the vtable 00fcd3b0 (hkPlaneShape), sets +0x0c to 26 and returns the object.
// NAME: hkPlaneShape_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a5c5e0(int);
};

// FUNCTION: 00a5c5e0
S* S::Havok_FUN_00a5c5e0(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_c = 0x1a;
    return this;
}
