// DOES: [Core] Makes a hash number from bytes: adds up each byte turned to the right by its position and clears the highest bit.
#include <stdlib.h>
// FUNCTION: 004b5ca0
unsigned Hash_RotateSumBytes(const unsigned char* p, unsigned n)
{
    unsigned i = 0;
    unsigned h = 0;
    volatile unsigned s = 0;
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
