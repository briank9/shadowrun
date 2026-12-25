// STATUS: MATCH
// DOES: [App] Starts the Media Center of Windows if it is installed; returns whether that worked.
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int idx);
extern "C" __declspec(dllimport) unsigned long __stdcall ExpandEnvironmentStringsW(const wchar_t* src, wchar_t* dst, unsigned long n);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesW(const wchar_t* path);
extern "C" __declspec(dllimport) void* __stdcall ShellExecuteW(void* hwnd, const wchar_t* op, const wchar_t* file,
                                                               const wchar_t* params, const wchar_t* dir, int show);

// FUNCTION: 00673c10
bool Shell_LaunchEhShell() {
    wchar_t path[260];
    if (GetSystemMetrics(0x57) == 0) return false;
    if (ExpandEnvironmentStringsW(L"%SystemRoot%\\ehome\\ehshell.exe", path, 260) == 0) return false;
    if (GetFileAttributesW(path) == 0xffffffff) return false;
    return (int)ShellExecuteW(0, L"open", path, 0, 0, 1) > 32;
}
