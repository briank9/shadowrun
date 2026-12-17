// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
#pragma pack(push, 1)
struct S {
    char pad_0[0xe];
    unsigned int f_e;
    unsigned int FUN_00b974d6();
};
#pragma pack(pop)

// FUNCTION: 00b974d6
unsigned int S::FUN_00b974d6()
{
    return _byteswap_ulong(f_e);
}
