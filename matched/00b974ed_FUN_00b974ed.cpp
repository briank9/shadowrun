// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int FUN_00b974ed();
};

// FUNCTION: 00b974ed
unsigned int S::FUN_00b974ed()
{
    return _byteswap_ulong(f_4);
}
