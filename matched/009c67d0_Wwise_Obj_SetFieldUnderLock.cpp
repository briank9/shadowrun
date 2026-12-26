// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c67d0
// STATUS: MATCH
// DOES: [Audio] Takes the lock at 0195af58, stores the argument at +0x18 of the object, releases the lock at 0195af58 and returns 1; used by Wwise_Cmd_SendCode0dField and 2 more functions.

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern unsigned char g_cs[24];

struct Obj {
    unsigned char pad[0x18];
    int field;
    int Set(int v) {
        EnterCriticalSection(g_cs);
        field = v;
        LeaveCriticalSection(g_cs);
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Set;
