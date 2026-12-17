// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b9fc35();
};

// FUNCTION: 00b9fc35
unsigned int S::FUN_00b9fc35()
{
    return _byteswap_ulong(f_0);
}
