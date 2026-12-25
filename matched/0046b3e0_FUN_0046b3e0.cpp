// STATUS: MATCH
// NAME: Random_InitTable
// DOES: [Core] Sets up the random number generator under its lock: seeds it (from the clock when the seed is 1), fills a table of 370 random numbers and forces a bit pattern into every 11th entry from entry 14 on.
// FLAGS: /O2 /Gy /EHsc /GS-
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) unsigned int __cdecl time(unsigned int* t);
extern "C" __declspec(dllimport) void __cdecl srand(unsigned int s);
extern "C" __declspec(dllimport) int __cdecl rand();
extern "C" char g_cs[24];
extern "C" unsigned int g_seed;
extern "C" int g_idx;
extern "C" unsigned int g_table[370];
// FUNCTION: 0046b3e0
void __cdecl FUN_0046b3e0() {
    InitializeCriticalSection(g_cs);
    EnterCriticalSection(g_cs);
    unsigned int s = g_seed;
    if (s == 1) {
        s = time(0);
        g_seed = s;
    }
    srand(s);
    g_idx = 0;
    for (int i = 0; i < 370; ++i) {
        g_table[i] = (((rand() << 15) | rand()) << 1) | (rand() & 1);
    }
    unsigned int mask = 0x7fffffff;
    unsigned int bit = 0x40000000;
    int c = 31;
    const int start = 14;  // first entry that gets a fixed bit
    const int step = 11;
    unsigned int* p = &g_table[start];
    do {
        c--;
        *p = (mask & *p) | bit;
        mask >>= 1;
        bit >>= 1;
        p += step;
    } while (c != 0);
    LeaveCriticalSection(g_cs);
}
