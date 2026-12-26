// STATUS: MATCH (automatch: template bswap)
// DOES: [UI] Returns the value at +0x06 of the object with the order of its bytes turned round.
// NAME: Xui_Get_Computed_00b99909
#include <stdlib.h>
#pragma pack(push, 1)
struct S {
    char pad_0[0x6];
    unsigned int f_6;
    unsigned int FUN_00b99909();
};
#pragma pack(pop)

// FUNCTION: 00b99909
unsigned int S::FUN_00b99909()
{
    return _byteswap_ulong(f_6);
}
