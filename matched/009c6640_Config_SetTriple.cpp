// STATUS: MATCH
// Wwise::Config_SetTriple
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, sets a place in the 3D position settings of a sound, such as the present place on its movement path.
// NAME: Wwise::Positioning_SetPosition

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern unsigned char g_cs[24];

struct Vec3 {
    int x, y, z;
};

struct Config {
    unsigned char pad[0x30];
    Vec3 val;

    int SetTriple(Vec3 v);
};

// FUNCTION: 009c6640
int Config::SetTriple(Vec3 v) {
    EnterCriticalSection(g_cs);
    val = v;
    LeaveCriticalSection(g_cs);
    return 1;
}
