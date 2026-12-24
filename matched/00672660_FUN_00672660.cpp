// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /GS
// DOES: [App] Starts another program and waits until it has ended.
// NAME: Process_RunAndWait
typedef unsigned long DWORD;
typedef void* HANDLE;
typedef int BOOL;

struct STARTUPINFOA {
    DWORD cb;
    char* lpReserved;
    char* lpDesktop;
    char* lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    unsigned short wShowWindow;
    unsigned short cbReserved2;
    unsigned char* lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

struct PROCESS_INFORMATION {
    HANDLE hProcess;
    HANDLE hThread;
    DWORD dwProcessId;
    DWORD dwThreadId;
};

extern "C" {
    void* memset(void* dst, int val, unsigned int size);
    __declspec(dllimport) int __cdecl strncpy_s(char* dst, unsigned int dstSize, const char* src, unsigned int count);
    __declspec(dllimport) BOOL __stdcall CreateProcessA(
        const char* lpApplicationName,
        char* lpCommandLine,
        void* lpProcessAttributes,
        void* lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        void* lpEnvironment,
        const char* lpCurrentDirectory,
        STARTUPINFOA* lpStartupInfo,
        PROCESS_INFORMATION* lpProcessInformation);
    __declspec(dllimport) BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, DWORD* lpExitCode);
    __declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE hObject);
}

// FUNCTION: 00672660
bool LaunchProcessAndWait(const char* cmd, bool showWindow) {
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    char buf[0x104];
    strncpy_s(buf, sizeof(buf), cmd, 0x103);
    buf[0x103] = '\0';
    DWORD flags = showWindow ? 0x00000000 : 0x08000000;
    if (!CreateProcessA(0, buf, 0, 0, 0, flags, 0, 0, &si, &pi)) {
        return false;
    }
    DWORD exitCode;
    do {
        if (!GetExitCodeProcess(pi.hProcess, &exitCode)) {
            CloseHandle(pi.hProcess);
            CloseHandle(pi.hThread);
            return false;
        }
    } while (exitCode == 0x103);
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
    return true;
}
