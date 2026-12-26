// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x24 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b974b3
#include <stdlib.h>
struct S {
    char pad_0[0x24];
    unsigned int f_24;
    unsigned int FUN_00b974b3();
};

// FUNCTION: 00b974b3
unsigned int S::FUN_00b974b3()
{
    return _byteswap_ulong(f_24);
}
