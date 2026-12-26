// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets up an object of the class hkReferencedObject: sets the vtable 00f30ae4 (hkReferencedObject), sets the number of references at +0x06 to 1 and returns the object.
// NAME: hkReferencedObject_ctor_00a3c0a0
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* FUN_00a3c0a0(int);
};

// FUNCTION: 00a3c0a0
S* S::FUN_00a3c0a0(int a0)
{
    f_0 = &g_ref_0_0;
    f_6 = 1;
    return this;
}
