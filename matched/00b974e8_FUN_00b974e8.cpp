// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x00 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b974e8
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b974e8();
};

// FUNCTION: 00b974e8
unsigned int S::FUN_00b974e8()
{
    return _byteswap_ulong(f_0);
}
