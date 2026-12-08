// STATUS: MATCH
#include <windows.h>

DWORD WINAPI Session_ReleaseIfValid(LPVOID p);
extern unsigned int DAT_01106cfc;

struct w_Thread {
    int field0;
    void w_CreateThread(int param_1);
};

// FUNCTION: 009881c0
void w_Thread::w_CreateThread(int param_1)
{
    HANDLE h;
    field0 = param_1;
    h = CreateThread(0, 0, Session_ReleaseIfValid, this, 0, 0);
    if (h == 0) {
        DAT_01106cfc = 1000;
        return;
    }
    CloseHandle(h);
}
