// STATUS: 94.8% same 173B, minor operand/instruction order in twist loop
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
    unsigned int* p = &g_table[14];
    do {
        *p = (mask & *p) | bit;
        c--;
        mask >>= 1;
        bit >>= 1;
        p += 11;
    } while (c != 0);
    LeaveCriticalSection(g_cs);
}
