// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b9fc5e();
};

// FUNCTION: 00b9fc5e
unsigned int S::FUN_00b9fc5e()
{
    return _byteswap_ulong(f_0);
}
