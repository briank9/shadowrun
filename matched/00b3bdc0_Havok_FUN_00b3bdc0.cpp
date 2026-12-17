// STATUS: 38.3% finite-scan loop; original is a register-ABI loop (esi array, edx count, eax out) - stack-arg version only
// FLAGS: /O2 /Gy /EHsc
#include <math.h>
// Register-ABI loop: output byte in eax, array in esi, count in edx (not reproduced with stack args).
unsigned char AllFinite(const float* v, int n)
{
    int i = 0;
    if (n > 0) {
        do {
            float f = v[i];
            unsigned bits = *(unsigned*)&f;
            if ((bits & 0x7f800000) == 0x7f800000) return 0;
            i++;
        } while (i < n);
    }
    return 1;
}

// FUNCTION: 00b3bdc0
unsigned char Havok_AllFinite(const float* v, int n)
{
    return AllFinite(v, n);
}
