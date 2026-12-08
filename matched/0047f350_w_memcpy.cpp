// STATUS: MATCH
#include <string.h>

// FUNCTION: 0047f350
bool w_memcpy(int base, unsigned* used, const void* src, int n)
{
    unsigned u = *used;
    bool ok = false;
    if (u < 0x80000) {
        if ((int)(0x80000 - u) >= n) {
            memcpy((void*)(base + u), src, n);
            *used = *used + n;
            ok = true;
        }
    }
    return ok;
}
