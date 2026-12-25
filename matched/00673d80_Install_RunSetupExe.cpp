// STATUS: MATCH
// DOES: [App] Starts the file setup.exe in a given folder; returns whether that worked.
typedef void* HWND;
typedef void* HINSTANCE;
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* d, unsigned int n, const wchar_t* s, unsigned int c);
extern "C" __declspec(dllimport) int __cdecl wcsncat_s(wchar_t* d, unsigned int n, const wchar_t* s, unsigned int c);
extern "C" __declspec(dllimport) HINSTANCE __stdcall ShellExecuteW(HWND, const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*, int);

// FUNCTION: 00673d80
bool Install_RunSetupExe(const wchar_t* folder)
{
    wchar_t path[260];
    wcsncpy_s(path, 260, folder, 260);
    wcsncat_s(path, 260, L"\\setup.exe", 260);
    return (int)ShellExecuteW(0, L"open", path, 0, 0, 1) > 32;
}
