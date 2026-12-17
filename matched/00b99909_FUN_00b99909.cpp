// STATUS: MATCH (automatch: template bswap)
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
