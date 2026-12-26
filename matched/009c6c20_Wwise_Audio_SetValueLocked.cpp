// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c6c20
// STATUS: MATCH
// DOES: [Audio] Stores the value at offset 0x68 and works out the ends of the path again, under the lock of the 3D settings.
// NAME: Wwise::Positioning_SetPathPoints

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern unsigned char g_cs[24];

struct Obj {
    unsigned char pad[0x68];
    int field68;
    void Update();
    int SetValue(int v) {
        EnterCriticalSection(g_cs);
        field68 = v;
        Update();
        LeaveCriticalSection(g_cs);
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::SetValue;
