// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x1c];
    unsigned int f_1c;
    unsigned int FUN_00b974a7();
};

// FUNCTION: 00b974a7
unsigned int S::FUN_00b974a7()
{
    return _byteswap_ulong(f_1c);
}
