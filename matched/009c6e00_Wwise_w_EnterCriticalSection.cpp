// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c6e00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, forgets the present state of the movement path of a sound, and with it the random notes when wanted.
// NAME: Wwise::Positioning_ResetPathState

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCS);

extern char g_cs[24];

struct Obj {
    int pad[0x1b];
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;

    void Reset(bool all);
};

void Obj::Reset(bool all) {
    EnterCriticalSection(g_cs);
    f6c = 0;
    f70 = 0;
    f74 = 0;
    f78 = 0;
    if (all) {
        f7c = 0;
    }
    LeaveCriticalSection(g_cs);
}
