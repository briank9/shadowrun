// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b998fc();
};

// FUNCTION: 00b998fc
unsigned int S::FUN_00b998fc()
{
    return _byteswap_ulong(f_0);
}
