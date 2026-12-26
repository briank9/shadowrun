// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkShape: sets the number of references at +0x06 to 1, sets the vtable 00fcb098 (hkShape), clears +0x0c and returns the object.
// NAME: hkShape_ctor_00a52190
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    char pad_8[0x4];
    int f_c;
    S* Havok_FUN_00a52190(int);
};

// FUNCTION: 00a52190
S* S::Havok_FUN_00a52190(int a0)
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    f_c = 0;
    return this;
}
