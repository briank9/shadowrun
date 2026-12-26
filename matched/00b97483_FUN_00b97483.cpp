// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x04 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b97483
#include <stdlib.h>
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int FUN_00b97483();
};

// FUNCTION: 00b97483
unsigned int S::FUN_00b97483()
{
    return _byteswap_ulong(f_4);
}
