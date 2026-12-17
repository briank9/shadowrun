// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x8];
    unsigned int f_8;
    unsigned int FUN_00b974f3();
};

// FUNCTION: 00b974f3
unsigned int S::FUN_00b974f3()
{
    return _byteswap_ulong(f_8);
}
