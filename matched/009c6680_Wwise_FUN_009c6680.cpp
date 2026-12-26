// STATUS: MATCH
// Wwise_FUN_009c6680
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, sets a second place or direction in the 3D position settings of a sound.
// NAME: Wwise::Positioning_SetVectorB

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern unsigned char g_cs[24];

struct Vec3 {
    int x, y, z;
};

struct Config {
    unsigned char pad[0x3c];
    Vec3 val;

    int SetTriple(Vec3 v);
};

// FUNCTION: 009c6680
int Config::SetTriple(Vec3 v) {
    EnterCriticalSection(g_cs);
    val = v;
    LeaveCriticalSection(g_cs);
    return 1;
}
