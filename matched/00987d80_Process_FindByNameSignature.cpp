// STATUS: MATCH
// DOES: [Network] Goes through the list of up to 25 title servers from the end, connects to each one not already on the failed list and waits for the connection; stores the address of the first that answers and returns true.
// NAME: TitleServer_FindReachable
// NOTE: the search over the list is an inline helper that leaves the critical section itself on every way out; the caller only passes the result on.
#include <string.h>
#pragma intrinsic(memcmp)
typedef unsigned long DWORD;
typedef void* HANDLE;
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(HANDLE);
extern "C" __declspec(dllimport) DWORD __stdcall GetTickCount();
extern "C" __declspec(dllimport) void __stdcall Sleep(DWORD);
extern "C" DWORD __stdcall XOrd5335(DWORD, DWORD, DWORD*, HANDLE*);
extern "C" DWORD __stdcall XOrd5256(HANDLE, void*, DWORD, DWORD*, void*);
extern "C" DWORD __stdcall XOrd58(DWORD, DWORD, DWORD*);
extern "C" DWORD __stdcall XOrd65(DWORD);
extern "C" DWORD __stdcall XOrd66(DWORD);

struct Entry { DWORD id; char pad[0xd0 - 4]; };

extern CRITICAL_SECTION_ g_cs;
extern DWORD g_list[10];
extern unsigned g_count;
extern DWORD g_timeout;

static __forceinline bool InList(const void* id)
{
    for (unsigned j = 0; j < g_count; j++) {
        if (memcmp(id, &g_list[j], 4) == 0) return true;
    }
    return false;
}

struct ProcFinder {
    int vt;
    char enabled;
    DWORD found;
    __forceinline bool Search(Entry* buf, DWORD count, DWORD* p);
    bool Find(DWORD* p);
};

// Tries the servers from the last to the first. Called inside the critical section, leaves it on every way out.
__forceinline bool ProcFinder::Search(Entry* buf, DWORD count, DWORD* p)
{
    for (int i = count - 1; i >= 0; i--) {
        if (InList(&buf[i])) continue;
        Entry* e = &buf[i];
        if (XOrd58(e->id, 0x4d5307d6, p) != 0) break;
        DWORD x = *p;
        if (XOrd65(x) != 0) break;
        DWORD t = GetTickCount();
        DWORD r = XOrd66(x);
        while (r == 1) {
            if (GetTickCount() - t > g_timeout) {
                LeaveCriticalSection(&g_cs);
                return false;
            }
            Sleep(100);
            r = XOrd66(x);
        }
        if (r != 2) {
            g_list[g_count++] = e->id;
            LeaveCriticalSection(&g_cs);
            return false;
        }
        found = x;
        LeaveCriticalSection(&g_cs);
        return true;
    }
    LeaveCriticalSection(&g_cs);
    return false;
}

// FUNCTION: 00987d80
bool ProcFinder::Find(DWORD* p)
{
    EnterCriticalSection(&g_cs);
    if (!enabled || !p) {
        LeaveCriticalSection(&g_cs);
        return false;
    }
    DWORD count = 0;
    DWORD cb = 0;
    HANDLE h = (HANDLE)-1;
    Entry buf[0x19];
    memset(buf, 0, sizeof(buf));
    found = 0;
    if (XOrd5335(0, 0x19, &cb, &h) != 0) {
        LeaveCriticalSection(&g_cs);
        return false;
    }
    if (XOrd5256(h, buf, sizeof(buf), &count, 0) != 0) {
        CloseHandle(h);
        LeaveCriticalSection(&g_cs);
        return false;
    }
    CloseHandle(h);
    if (count == 0) {
        LeaveCriticalSection(&g_cs);
        return false;
    }
    if (!Search(buf, count, p)) return false;
    return true;
}
