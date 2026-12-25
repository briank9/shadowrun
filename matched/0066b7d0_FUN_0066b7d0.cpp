// STATUS: MATCH
// DOES: [Containers] Prepares a bit list with the given number of bits, all of them clear.
// FUN_0066b7d0 (30 bytes): n = bits; memset(data, 0, (bits + 7) >> 3)
#include <string.h>
struct BitArr {
    unsigned n;
    unsigned char data[8];
    void FUN_0066b7d0(unsigned bits);
};

// FUNCTION: 0066b7d0
void BitArr::FUN_0066b7d0(unsigned bits) {
    n = bits;
    memset(data, 0, (bits + 7) >> 3);
}
