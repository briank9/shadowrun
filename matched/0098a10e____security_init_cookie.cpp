// STATUS: MATCH
// DOES: [Core] C runtime: picks a chance value at the start of the program that protects the stack.
// FLAGS: /O1 /Oy- /Gy /GS-
// VS2005 CRT gs_support.c
typedef unsigned long DWORD;
typedef unsigned int UINT_PTR;
struct FILETIME { DWORD dwLowDateTime; DWORD dwHighDateTime; };
union LARGE_INTEGER { struct { DWORD LowPart; long HighPart; }; __int64 QuadPart; };
extern "C" {
__declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(FILETIME*);
__declspec(dllimport) DWORD __stdcall GetCurrentProcessId();
__declspec(dllimport) DWORD __stdcall GetCurrentThreadId();
__declspec(dllimport) DWORD __stdcall GetTickCount();
__declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER*);
extern UINT_PTR __security_cookie;
extern UINT_PTR __security_cookie_complement;
}
#define DEFAULT_SECURITY_COOKIE 0xBB40E64E
typedef union { unsigned __int64 ft_scalar; FILETIME ft_struct; } FT;

// FUNCTION: 0098a10e
extern "C" void __cdecl __security_init_cookie(void)
{
    UINT_PTR cookie;
    FT systime = {0};
    LARGE_INTEGER perfctr;

    if (__security_cookie != DEFAULT_SECURITY_COOKIE
        && (__security_cookie & 0xFFFF0000) != 0)
    {
        __security_cookie_complement = ~__security_cookie;
        return;
    }

    GetSystemTimeAsFileTime(&systime.ft_struct);
    cookie = systime.ft_struct.dwLowDateTime;
    cookie ^= systime.ft_struct.dwHighDateTime;
    cookie ^= GetCurrentProcessId();
    cookie ^= GetCurrentThreadId();
    cookie ^= GetTickCount();
    QueryPerformanceCounter(&perfctr);
    cookie ^= perfctr.LowPart;
    cookie ^= perfctr.HighPart;

    if (cookie == DEFAULT_SECURITY_COOKIE)
        cookie = DEFAULT_SECURITY_COOKIE + 1;
    else if ((cookie & 0xFFFF0000) == 0)
        cookie |= cookie << 16;

    __security_cookie = cookie;
    __security_cookie_complement = ~cookie;
}
