// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkNullAgent: sets the number of references at +0x06 to 1, clears +0x08, sets the vtable 00fcf23c (hkNullAgent) and returns the object.
// NAME: hkNullAgent_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    int f_8;
    S* Havok_FUN_00a96530();
};

// FUNCTION: 00a96530
S* S::Havok_FUN_00a96530()
{
    f_6 = 1;
    f_8 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
