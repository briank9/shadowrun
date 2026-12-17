// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b9747e();
};

// FUNCTION: 00b9747e
unsigned int S::FUN_00b9747e()
{
    return _byteswap_ulong(f_0);
}
