// STATUS: MATCH
// DOES: [Network] Looks for a server of LIVE after checking the sign-in, and closes the open session.
#include <string.h>

struct CriticalSection;
extern CriticalSection g_lock;
extern unsigned g_retry;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern void __stdcall CloseSession(void*);

struct Session {
    unsigned user, reserved;
    void* handle;
    unsigned char id[8];
    bool CheckSignIn(unsigned);
    void Find(unsigned*);
};

// FUNCTION: 00988150
unsigned __stdcall Session_ReleaseIfValid(Session* session) {
    if (session->CheckSignIn(session->user)) {
        unsigned result;
        session->Find(&result);
        EnterCriticalSection(&g_lock);
        if (session->handle)
            CloseSession(static_cast<volatile Session*>(session)->handle);
        memset(session->id, 0, sizeof(session->id));
        session->handle = 0;
        LeaveCriticalSection(&g_lock);
    } else {
        g_retry = 1000;
    }
    return 0;
}
