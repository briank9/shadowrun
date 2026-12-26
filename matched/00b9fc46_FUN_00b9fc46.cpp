// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x0c of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b9fc46
#include <stdlib.h>
struct S {
    char pad_0[0xc];
    unsigned int f_c;
    unsigned int FUN_00b9fc46();
};

// FUNCTION: 00b9fc46
unsigned int S::FUN_00b9fc46()
{
    return _byteswap_ulong(f_c);
}
