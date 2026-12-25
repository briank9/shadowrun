// STATUS: MATCH (automatch: template stores)
// NAME: Netlib::NetworkAddress::NetworkAddress
// DOES: [Menus] Creates an object of the class Netlib::NetworkAddress: sets the byte at offset 0x44 of the object to 1, sets the byte at offset 4 of the object to zero.
extern char g_ref_0_0;
struct S {
    void* f_0;
    char f_4;
    char pad_5[0x3f];
    char f_44;
    S* FUN_00412600();
};

// FUNCTION: 00412600
S* S::FUN_00412600()
{
    f_0 = &g_ref_0_0;
    f_44 = 1;
    f_4 = 0;
    return this;
}
