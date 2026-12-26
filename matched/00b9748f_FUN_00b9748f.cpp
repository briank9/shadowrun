// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x0c of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b9748f
#include <stdlib.h>
struct S {
    char pad_0[0xc];
    unsigned int f_c;
    unsigned int FUN_00b9748f();
};

// FUNCTION: 00b9748f
unsigned int S::FUN_00b9748f()
{
    return _byteswap_ulong(f_c);
}
