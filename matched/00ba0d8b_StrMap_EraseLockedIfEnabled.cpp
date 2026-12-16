// FLAGS: /O1 /Gy
// STATUS: 55.8% not yet compiled | improved from 31.8% by flags /O1 /Gy (units.py: compilation-unit flags)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern int g_StrMap_lock;
extern int g_StrMap_enabled;
void __stdcall StrMap_EraseByKey(int key);
// FUNCTION: 00ba0d8b
void __stdcall StrMap_EraseLockedIfEnabled(int key) {
    EnterCriticalSection(&g_StrMap_lock);
    if (g_StrMap_enabled != 0) {
        StrMap_EraseByKey(key);
    }
    LeaveCriticalSection(&g_StrMap_lock);
}
