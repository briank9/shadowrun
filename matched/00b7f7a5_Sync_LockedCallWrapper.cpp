// STATUS: 30.4% original keeps the lock address in esi and pushes the arg straight from the stack (push [esp+0xc]) before loading ecx=g_arr; ours copies the arg via eax and pushes the g_cs address as an immediate
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_cs;

struct Arr {
    int Lookup(int x);
};
extern Arr g_arr;

// FUNCTION: 00b7f7a5
int __stdcall Sync_LockedCallWrapper(int idx)
{
    void* cs = &g_cs;
    EnterCriticalSection(cs);
    int r = g_arr.Lookup(idx);
    LeaveCriticalSection(cs);
    return r;
}
