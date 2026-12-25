// STATUS: MATCH
// DOES: [Core] C runtime: starts the program: prepares the library, runs all constructors of global objects and then WinMain.
// FLAGS: /O1 /Gy
// crtexe.c (VS2005 SP1 msvcrt.lib, _WINMAIN_ + _MBCS): __tmainCRTStartup
#include <intrin.h>
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef int BOOL;
typedef unsigned char* PBYTE;
typedef void* HINSTANCE;
typedef long LONG;
typedef void (__cdecl* _PVFV)(void);
typedef int (__cdecl* _PIFV)(void);
typedef void (__stdcall* PIMAGE_TLS_CALLBACK)(void*, DWORD, void*);

struct STARTUPINFOA {
    DWORD cb; char* lpReserved; char* lpDesktop; char* lpTitle;
    DWORD dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute;
    DWORD dwFlags; WORD wShowWindow; WORD cbReserved2; unsigned char* lpReserved2;
    void* hStdInput; void* hStdOutput; void* hStdError;
};
struct NT_TIB { void* ExceptionList; void* StackBase; void* StackLimit; };

extern "C" {
__declspec(dllimport) void __stdcall GetStartupInfoA(STARTUPINFOA*);
__declspec(dllimport) LONG __stdcall InterlockedCompareExchange(LONG volatile*, LONG, LONG);
__declspec(dllimport) LONG __stdcall InterlockedExchange(LONG volatile*, LONG);
__declspec(dllimport) void __stdcall Sleep(DWORD);
__declspec(dllimport) extern char* _acmdln;
__declspec(dllimport) int __cdecl _ismbblead(unsigned int);
__declspec(dllimport) __declspec(noreturn) void __cdecl exit(int);
__declspec(dllimport) __declspec(noreturn) void __cdecl _exit(int);
__declspec(dllimport) void __cdecl _cexit(void);
void __cdecl _amsg_exit(int);
int __cdecl _initterm_e(_PIFV*, _PIFV*);
void __cdecl _initterm(_PVFV*, _PVFV*);
BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE);
unsigned long __cdecl _exception_code(void);
void* __cdecl _exception_info(void);
int __cdecl _XcptFilter(unsigned long, struct _EXCEPTION_POINTERS*);
extern _PIFV __xi_a[], __xi_z[];
extern _PVFV __xc_a[], __xc_z[];
extern char __ImageBase;
extern void* volatile __native_startup_lock;
extern volatile int __native_startup_state;
extern PIMAGE_TLS_CALLBACK __dyn_tls_init_callback;
extern int managedapp;
extern int has_cctor;
extern int mainret;
}
int __stdcall WinMain(HINSTANCE, HINSTANCE, char*, int);

#define SPACECHAR ' '
#define DQUOTECHAR '"'

// FUNCTION: 009893cd
extern "C" int __tmainCRTStartup(void)
{
    STARTUPINFOA StartupInfo;
    int inDoubleQuote = 0;
    unsigned char* lpszCommandLine;

    __try {
        GetStartupInfoA(&StartupInfo);
    } __except (1) {
        return 255;
    }

    __try {
        void* lock_free = 0;
        void* fiberid = ((NT_TIB*)__readfsdword(0x18))->StackBase;
        int nested = 0;
        while ((lock_free = (void*)InterlockedCompareExchange((LONG volatile*)&__native_startup_lock, (LONG)fiberid, 0)) != 0) {
            if (lock_free == fiberid) {
                nested = 1;
                break;
            }
            Sleep(1000);
        }

        if (__native_startup_state == 1) {
            _amsg_exit(0x1f);
        } else if (__native_startup_state == 0) {
            __native_startup_state = 1;
            if (_initterm_e(__xi_a, __xi_z) != 0)
                return 255;
        } else {
            has_cctor = 1;
        }

        if (__native_startup_state == 1) {
            _initterm(__xc_a, __xc_z);
            __native_startup_state = 2;
        }

        if (!nested)
            InterlockedExchange((LONG volatile*)&__native_startup_lock, 0);

        if (__dyn_tls_init_callback != 0 && _IsNonwritableInCurrentImage((PBYTE)&__dyn_tls_init_callback))
            __dyn_tls_init_callback(0, 2, 0);

        lpszCommandLine = (unsigned char*)_acmdln;
        while (*lpszCommandLine > SPACECHAR || (*lpszCommandLine && inDoubleQuote)) {
            if (*lpszCommandLine == DQUOTECHAR)
                inDoubleQuote = !inDoubleQuote;
            if (_ismbblead(*lpszCommandLine)) {
                lpszCommandLine++;
            }
            ++lpszCommandLine;
        }
        while (*lpszCommandLine && (*lpszCommandLine <= SPACECHAR))
            lpszCommandLine++;

        mainret = WinMain((HINSTANCE)&__ImageBase, 0, (char*)lpszCommandLine,
                          StartupInfo.dwFlags & 1 ? StartupInfo.wShowWindow : 10);

        if (!managedapp)
            exit(mainret);
        if (has_cctor == 0)
            _cexit();
    } __except (_XcptFilter(_exception_code(), (struct _EXCEPTION_POINTERS*)_exception_info())) {
        mainret = _exception_code();
        if (!managedapp)
            _exit(mainret);
        if (has_cctor == 0)
            _cexit();
    }
    return mainret;
}
