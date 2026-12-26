// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets up an object of the class hkReferencedObject: sets the vtable 00f30ae4 (hkReferencedObject), sets the number of references at +0x06 to 1 and returns the object.
// NAME: hkReferencedObject_ctor_00ab0570
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00ab0570(int);
};

// FUNCTION: 00ab0570
S* S::Havok_FUN_00ab0570(int a0)
{
    f_0 = &g_ref_0_0;
    f_6 = 1;
    return this;
}
