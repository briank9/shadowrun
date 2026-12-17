// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c6890
// STATUS: MATCH

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern unsigned char g_cs[24];

struct Obj {
    unsigned char pad[0x28];
    int field;
    int Set(int v) {
        EnterCriticalSection(g_cs);
        field = v;
        LeaveCriticalSection(g_cs);
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Set;
