// STATUS: 31.0% esi holds the cs address across calls in the original (mov esi,imm; push esi twice); ours rematerializes the constant
struct CSLockObj { char data[0x18]; };
extern CSLockObj g_csLock;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct VecPushObj { void PushElement(const void* p); };
extern VecPushObj g_vecPush;

// FUNCTION: 00b7f0ab
int __stdcall Vec_PushLocked(unsigned char param_1)
{
    void* cs = &g_csLock;
    EnterCriticalSection(cs);
    g_vecPush.PushElement(&param_1);
    LeaveCriticalSection(cs);
    return 0;
}
