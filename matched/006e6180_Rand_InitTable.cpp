// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Math] Prepares the random number generator: fills its table, starting from the clock when asked to.
#include <stdlib.h>
#include <time.h>

extern unsigned g_rngSeed;      // DAT_010f102c
extern int g_rngIndex;          // DAT_010f1028
extern unsigned g_rngTable[370];  // DAT_0126def0

// FUNCTION: 006e6180
void Rng_SeedAndFillTables() {
    if (g_rngSeed == 1)
        g_rngSeed = (unsigned)time(0);
    srand(g_rngSeed);
    g_rngIndex = 0;
    for (unsigned i = 0; i < 370; i++)
        g_rngTable[i] = ((rand() << 15 | rand()) << 1) | (rand() & 1);
    unsigned mask = 0x7fffffff;
    unsigned msb = 0x40000000;
    int k = 31;
    volatile unsigned* p = &g_rngTable[14];
    while (k != 0) {
        *p &= mask;
        *p |= msb;
        k--;
        mask >>= 1;
        msb >>= 1;
        p += 11;
    }
}
