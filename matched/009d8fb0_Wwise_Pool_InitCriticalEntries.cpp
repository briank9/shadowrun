// STATUS: MATCH 100.0% (cl 13.10 /O2 /Gy) bool g_inited, direct g_entries placement-new loop
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the list of memory pools for the sound engine with the given number of places.
// NAME: Wwise::MemoryMgr_Init
// FUNCTION: 009d8fb0

struct CRITICAL_SECTION {
    void* pad[6];
};
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION*);

struct Lock {
    CRITICAL_SECTION cs;
    Lock() { InitializeCriticalSection(&cs); }
};

struct PoolEntry {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned char f14;
    int f18;
    int f1c;
    int f20;
    Lock lock;
    int f3c;
    int f40;
    int f44;
    int f48;
    int pad;

    PoolEntry() {
        f0 = 0;
        f4 = 0;
        f8 = 0;
        fc = 0;
        f10 = 0;
        f14 = 0;
        f18 = 0;
        f1c = 0;
        f20 = 1;
        f3c = 0;
        f40 = 0;
        f44 = 0;
        f48 = 0;
    }
};

extern PoolEntry* g_entries;
extern int g_maxPools;
extern int g_numPools;
extern bool g_inited;

extern void* AllocRaw(unsigned int sz);
inline void* operator new(unsigned int, void* p) { return p; }

int Pool_InitCriticalEntries(int count) {
    g_entries = (PoolEntry*)AllocRaw(count * sizeof(PoolEntry));
    if (!g_entries)
        return 2;
    for (int i = 0; i < count; ++i) {
        new (&g_entries[i]) PoolEntry();
    }
    g_maxPools = count;
    g_numPools = 0;
    g_inited = true;
    return 1;
}
