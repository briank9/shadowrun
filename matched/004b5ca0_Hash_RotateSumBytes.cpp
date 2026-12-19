// STATUS: 43.8% volatile v spills into dead n arg slot; original uses ror [mem], cl without ebx
#include <stdlib.h>
// FUNCTION: 004b5ca0
unsigned Hash_RotateSumBytes(const unsigned char* p, unsigned n)
{
    unsigned h = 0;
    volatile unsigned s = 0;
    unsigned i = 0;
    if (n > 0) {
        do {
            volatile unsigned v = p[i];
            h += _rotr(v, s);
            i++;
            s = i;
        } while (i < n);
    }
    return h & 0x7fffffff;
}
