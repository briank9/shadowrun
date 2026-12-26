// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkContactMgrFactory: sets the number of references at +0x06 to 1, sets the vtable 00fe6e00 (hkContactMgrFactory) and returns the object.
// NAME: hkContactMgrFactory_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00aa3eb0();
};

// FUNCTION: 00aa3eb0
S* S::Havok_FUN_00aa3eb0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
