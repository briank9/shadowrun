// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gets short-lived memory of the menu library, guarded for several threads.
// NAME: XuiTemp_AllocLocked
#include <windows.h>

extern CRITICAL_SECTION g_lock;
extern char* g_buffer;
extern unsigned g_count;
extern unsigned g_offset;
extern void* __stdcall Allocate(unsigned);

static __forceinline void* AllocateBytes(unsigned bytes) {
    unsigned end = g_offset + bytes;
    if (end >= 4096) {
        return Allocate(bytes);
    } else {
        ++g_count;
        void* result = g_buffer + g_offset;
        g_offset = (end + 7) & ~7u;
        return result;
    }
}

// FUNCTION: 00b752df
void* __stdcall AllocateTemporary(unsigned bytes) {
    EnterCriticalSection(&g_lock);
    void* p = AllocateBytes(bytes);
    LeaveCriticalSection(&g_lock);
    return p;
}
