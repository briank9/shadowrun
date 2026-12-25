// STATUS: MATCH
// DOES: [Network] Checks whether a user is signed in to LIVE and signs them in to the service if not; writes an error text if that fails.
#include <string.h>
#pragma intrinsic(memset)

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern CRITICAL_SECTION_ g_liveCS;

extern "C" int __stdcall XUserGetSigninState(unsigned idx) throw();                      // ordinal 5262
extern "C" int __stdcall XUserGetXUID(unsigned idx, unsigned __int64* xuid);     // ordinal 5261
struct SigninArgs { int a; int b; int c; };
extern "C" int __stdcall XLiveSignin(unsigned id, SigninArgs* args) throw();             // ordinal 5334
int w_sprintf(char* buf, const char* fmt, ...) throw();                                  // 0x633360

struct Lock {
    CRITICAL_SECTION_* cs;
    Lock(CRITICAL_SECTION_* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

struct LiveState {
    int user;
    bool signedIn;
    bool CheckSignInStatus(int u);
};

// FUNCTION: 00988070
bool LiveState::CheckSignInStatus(int u)
{
    Lock lock(&g_liveCS);
    user = u;
    bool none = true;
    unsigned __int64 xuid;
    for (unsigned i = 0; i < 4; ++i) {
        if (XUserGetSigninState(i) == 2) {
            if (XUserGetXUID(i, &xuid) == 0 && xuid != 0)
                none = false;
        }
    }
    if (none)
        return false;
    SigninArgs args;
    memset(&args, 0, sizeof(args));
    int hr = XLiveSignin(0x4d5307d6, &args);
    if (hr != 0) {
        char buf[256];
        w_sprintf(buf, "Error 0x%08x while signing into the Live service", hr);
        return false;
    }
    signedIn = true;
    return true;
}
