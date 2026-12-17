// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0x4];
    unsigned int f_4;
    unsigned int FUN_00b97483();
};

// FUNCTION: 00b97483
unsigned int S::FUN_00b97483()
{
    return _byteswap_ulong(f_4);
}
