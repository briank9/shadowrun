// STATUS: 24.2% (cl 14.00 CreateProcessA + GetExitCodeProcess STILL_ACTIVE loop + CloseHandle)
// TARGET: 0x00672660
// FUNCTION: 0x00672660
// NAME: FUN_00672660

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
    __declspec(dllimport) char* __cdecl strncpy(char* dst, const char* src, unsigned int count);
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

bool LaunchProcessAndWait(const char* cmd, bool createNoWindow) {
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    char buf[0x104];
    strncpy(buf, cmd, 0x103);
    buf[0x103] = '\0';
    DWORD flags = createNoWindow ? 0x08000000 : 0x00000000;
    if (!CreateProcessA(0, buf, 0, 0, 0, flags, 0, 0, &si, &pi)) {
        return false;
    }
    DWORD exitCode;
    while (GetExitCodeProcess(pi.hProcess, &exitCode) && exitCode == 0x103) {
    }
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
    return exitCode != 0x103;
}
