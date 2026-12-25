// STATUS: MATCH (automatch: template stores)
// NAME: Havok::AdeptWorldRayCaster::AdeptWorldRayCaster
// DOES: [Core] Creates an object of the class Havok::AdeptWorldRayCaster: sets the 32-bit values at offsets 0x40 and 0x44 of the object to zero.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x3c];
    int f_40;
    int f_44;
    S* FUN_0060e620();
};

// FUNCTION: 0060e620
S* S::FUN_0060e620()
{
    f_40 = 0;
    f_44 = 0;
    f_0 = &g_ref_0_0;
    return this;
}
