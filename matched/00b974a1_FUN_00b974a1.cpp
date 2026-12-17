// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x18];
    unsigned int f_18;
    unsigned int FUN_00b974a1();
};

// FUNCTION: 00b974a1
unsigned int S::FUN_00b974a1()
{
    return _byteswap_ulong(f_18);
}
