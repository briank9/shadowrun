// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    unsigned int f_0;
    unsigned int FUN_00b974b9();
};

// FUNCTION: 00b974b9
unsigned int S::FUN_00b974b9()
{
    return _byteswap_ulong(f_0);
}
