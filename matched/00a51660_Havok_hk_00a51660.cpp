// STATUS: MATCH
// FUNCTION: 00a51660
// NAME: Havok::hk_00a51660
// SIZE: 125
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Network] Starts the network functions of Windows once and reports an error.

#include <windows.h>

extern "C" int __stdcall WSAStartup_00b73c3e(unsigned short wVersionRequired, void* lpWSAData);

struct hkErrStream {
    char pad[0x0c];
    hkErrStream(char* buf, int size);
    ~hkErrStream();
    void write(const char* s);
};

struct hkError {
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void message(int level, int id, const char* text, const char* file, int line) = 0;
};

static char g_wsaInitialized_0195b946 = 0;
static hkError* g_hkError_0195b8f4 = 0;

void __cdecl hkBsdSocket_init(void) {
    if (!g_wsaInitialized_0195b946) {
        char wsaData[400];
        if (WSAStartup_00b73c3e(0x202, wsaData) == -1) {
            char buf[0x200];
            hkErrStream err(buf, 0x200);
            err.write("(Windows)WSAStartup failed with error!");
            g_hkError_0195b8f4->message(3, 0x321825f8, buf, ".\\stream\\impl\\hkBsdSocket.cpp", 0x48);
        }
        g_wsaInitialized_0195b946 = 1;
    }
}
