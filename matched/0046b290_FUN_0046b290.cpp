// STATUS: MATCH
// NAME: Random_NextLocked
// DOES: [Core] Returns the next random number of a table of 370 values, under a lock.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char g_rngLock[];
extern unsigned int g_rngIdx;
extern unsigned int g_rngTbl[];

// FUNCTION: 0046b290
unsigned int Rng_Next(void)
{
    EnterCriticalSection(g_rngLock);
    unsigned int i = g_rngIdx;
    unsigned int j = (i >= 0x10b) ? i - 0x10b : i + 0x67;
    unsigned int v = g_rngTbl[j] ^ g_rngTbl[i];
    i = i + 1;
    g_rngTbl[i - 1] = v;
    g_rngIdx = i;
    if (i == 0x172) g_rngIdx = 0;
    LeaveCriticalSection(g_rngLock);
    return v;
}
