// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x00 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b9fc35
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b9fc35();
};

// FUNCTION: 00b9fc35
unsigned int S::FUN_00b9fc35()
{
    return _byteswap_ulong(f_0);
}
