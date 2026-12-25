// STATUS: MATCH (automatch: template stores)
// NAME: CXUIMultiColDisplayList::CXUIMultiColDisplayList
// DOES: [Menus] Creates an object of the class CXUIMultiColDisplayList: sets the 32-bit value at offset 4 of the object to zero, sets the 32-bit values at offsets 0xc and 8 of the object to zero.
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_004096a0();
};

// FUNCTION: 004096a0
S* S::FUN_004096a0()
{
    f_4 = 0;
    f_0 = &g_ref_0_0;
    f_c = 0;
    f_8 = 0;
    return this;
}
