// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the first odd prime number at or above the argument; used by Wwise::Table_BuildPrimeIndexes.
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

static inline bool IsPrime(int n) {
    if (n == 2) return true;
    if ((n & 1) == 0) return false;
    int r = (int)sqrt((double)n) + 1;
    for (int d = 3; d < r; d += 2) {
        if (n % d == 0) return false;
    }
    return true;
}

// FUNCTION: 009e1220
int __cdecl NextPrime(int n) {
    if ((n & 1) == 0) n++;
    while (!IsPrime(n)) n += 2;
    return n;
}
