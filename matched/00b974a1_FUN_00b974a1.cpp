// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x18 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b974a1
#include <stdlib.h>
struct S {
    char pad_0[0x18];
    unsigned int f_18;
    unsigned int FUN_00b974a1();
};

// FUNCTION: 00b974a1
unsigned int S::FUN_00b974a1()
{
    return _byteswap_ulong(f_18);
}
