// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int FUN_00b9fc63();
};

// FUNCTION: 00b9fc63
unsigned int S::FUN_00b9fc63()
{
    return _byteswap_ulong(f_4);
}
