// STATUS: MATCH (automatch: template bswap)
#include <stdlib.h>
struct S {
    char pad_0[0xc];
    unsigned int f_c;
    unsigned int FUN_00b9748f();
};

// FUNCTION: 00b9748f
unsigned int S::FUN_00b9748f()
{
    return _byteswap_ulong(f_c);
}
