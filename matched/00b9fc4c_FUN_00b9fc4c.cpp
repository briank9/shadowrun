// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x10];
    unsigned int f_10;
    unsigned int FUN_00b9fc4c();
};

// FUNCTION: 00b9fc4c
unsigned int S::FUN_00b9fc4c()
{
    return _byteswap_ulong(f_10);
}
