// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets up an object of the class hkObjectUpdateTracker: sets the number of references at +0x06 to 1, sets the vtable 00febee4 (hkObjectUpdateTracker) and returns the object.
// NAME: hkObjectUpdateTracker_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* Havok_FUN_00b46da0();
};

// FUNCTION: 00b46da0
S* S::Havok_FUN_00b46da0()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}
