// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x08 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b97489
#include <stdlib.h>
struct S {
    char pad_0[0x8];
    unsigned int f_8;
    unsigned int FUN_00b97489();
};

// FUNCTION: 00b97489
unsigned int S::FUN_00b97489()
{
    return _byteswap_ulong(f_8);
}
