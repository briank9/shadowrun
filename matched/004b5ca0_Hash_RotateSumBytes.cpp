// STATUS: 30.8% original keeps rotated byte in dead n arg slot (ror mem); ours in register
#include <stdlib.h>
// FUNCTION: 004b5ca0
unsigned Hash_RotateSumBytes(const unsigned char* p, unsigned n)
{
    unsigned h = 0;
    volatile unsigned s = 0;
    unsigned i = 0;
    if (n != 0) {
        do {
            unsigned v = p[i];
            h += _rotr(v, s);
            i++;
            s = i;
        } while (i < n);
    }
    return h & 0x7fffffff;
}

