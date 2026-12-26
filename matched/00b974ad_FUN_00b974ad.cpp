// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x20 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b974ad
#include <stdlib.h>
struct S {
    char pad_0[0x20];
    unsigned int f_20;
    unsigned int FUN_00b974ad();
};

// FUNCTION: 00b974ad
unsigned int S::FUN_00b974ad()
{
    return _byteswap_ulong(f_20);
}
