// STATUS: 40.2% singleton reset + WaitForSingleObject
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* Addend);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
extern void __stdcall MemFree(void* p, void* heap);
extern void* g_heap;

struct RefObj {
    char* m_str;
};

extern RefObj* g_singleton;
extern unsigned long g_waitResult;
extern void* g_eventHandle;
extern void __cdecl ResetHelper(RefObj** pp, void* arg);

// FUNCTION: 0048c430
void ResetSingleton(void* arg) {
    RefObj* obj = g_singleton;
    if (obj) {
        char* s = obj->m_str;
        if (s) {
            if (InterlockedDecrement((volatile long*)(s - 4)) == 0) {
                MemFree(obj->m_str - 4, g_heap);
            }
        }
        MemFree(obj, g_heap);
    }
    g_singleton = 0;
    ResetHelper(&g_singleton, arg);
    g_waitResult = WaitForSingleObject(g_eventHandle, 0x7fffffff);
}
