// STATUS: MATCH (automatch: template stores)
// NAME: hkWorldRayCaster::hkWorldRayCaster
// DOES: [Physics] Creates an object of the class hkWorldRayCaster: sets the 32-bit values at offsets 0x40 and 0x44 of the object to zero.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x3c];
    int f_40;
    int f_44;
    S* Havok_FUN_0060e460();
};

// FUNCTION: 0060e460
S* S::Havok_FUN_0060e460()
{
    f_0 = &g_ref_0_0;
    f_40 = 0;
    f_44 = 0;
    return this;
}
