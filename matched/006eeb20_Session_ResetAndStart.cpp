// STATUS: MATCH
// DOES: [Network] Asks LIVE for the next entries of the list of dedicated servers.
// NAME: sr::DSManager::RequestServerEntries
#include <string.h>
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

int __stdcall Ordinal_5256(int a, int b, int c, int d, void* e);

struct SyncInner {
    char cs[0x18];
    long refcount;
    void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&refcount); }
    void Unlock() { InterlockedDecrement(&refcount); LeaveCriticalSection(cs); }
};

struct Session {
    char pad_0[0x18];
    SyncInner inner;
    char pad_34[0x58 - 0x34];
    int f58;
    int f5c;
    char pad_60[0x2e8 - 0x60];
    char z2e8[0x1c];
    char f304[0x320 - 0x304];
    int f320;
    char pad_324[0x32b - 0x324];
    char f32b;
    char pad_32c[4];
    int f330;
    int f334;
    char pad_338[8];
    double f340;
    double f348;
    int ResetAndStart();
};

// FUNCTION: 006eeb20
int Session::ResetAndStart()
{
    SyncInner* s = &inner;
    EnterCriticalSection(s->cs);
    long* rc = &s->refcount;
    InterlockedIncrement(rc);
    f334 = 0;
    memset(z2e8, 0, sizeof(z2e8));
    f340 = f348;
    f32b = 1;
    f320 = 4;
    int r = Ordinal_5256(f58, f330, f5c, 0, f304);
    InterlockedDecrement(rc);
    LeaveCriticalSection(s->cs);
    return r;
}
