// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x14 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b9749b
#include <stdlib.h>
struct S {
    char pad_0[0x14];
    unsigned int f_14;
    unsigned int FUN_00b9749b();
};

// FUNCTION: 00b9749b
unsigned int S::FUN_00b9749b()
{
    return _byteswap_ulong(f_14);
}
