// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct Cache {
    int pad_0[4];
    int cs[6];
    int Table_GetEntryByIndex(int i);
    int Cache_LookupAddRef(int param_1);
};

// FUNCTION: 00b992f1
int Cache::Cache_LookupAddRef(int param_1)
{
    EnterCriticalSection(&cs);
    int iVar1 = Table_GetEntryByIndex(param_1);
    if (iVar1 != 0) {
        InterlockedIncrement((long*)(iVar1 + 8));
    }
    LeaveCriticalSection(&cs);
    return iVar1;
}
