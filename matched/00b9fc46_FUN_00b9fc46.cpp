// STATUS: MATCH (automatch: template bswap)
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
