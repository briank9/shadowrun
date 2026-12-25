// STATUS: MATCH
// DOES: [Network] Lets go of the session handle at offset 8 with function 63 of xlive.dll and clears the values, under the lock at 0x195aa80.
#include <string.h>
#pragma intrinsic(memset)
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
}
extern char g_195aa80[];
void __stdcall Ordinal_63(int h);

struct Sess {
    int pad_0[2];
    int h;
    int a;
    int b;
    void Release();
};

// FUNCTION: 00988030
void Sess::Release() {
    EnterCriticalSection(g_195aa80);
    if (h != 0) {
        Ordinal_63(*(volatile int*)&h);
    }
    memset(&a, 0, 8);
    h = 0;
    LeaveCriticalSection(g_195aa80);
}
