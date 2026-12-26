// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x1c of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b974a7
#include <stdlib.h>
struct S {
    char pad_0[0x1c];
    unsigned int f_1c;
    unsigned int FUN_00b974a7();
};

// FUNCTION: 00b974a7
unsigned int S::FUN_00b974a7()
{
    return _byteswap_ulong(f_1c);
}
