// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x24];
    unsigned int f_24;
    unsigned int FUN_00b974b3();
};

// FUNCTION: 00b974b3
unsigned int S::FUN_00b974b3()
{
    return _byteswap_ulong(f_24);
}
