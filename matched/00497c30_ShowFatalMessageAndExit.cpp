// STATUS: MATCH
// DOES: [App] Shows the text 0x71 of the program resources in a message box and ends the program at once.
extern "C" {
    __declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
    __declspec(dllimport) int __stdcall LoadStringW(void*, unsigned, wchar_t*, int);
    __declspec(dllimport) int __stdcall MessageBoxW(void*, const wchar_t*, const wchar_t*, unsigned);
    __declspec(dllimport) void* __stdcall GetCurrentProcess();
    __declspec(dllimport) int __stdcall TerminateProcess(void*, unsigned);
}
extern bool g_fatal;

// FUNCTION: 00497c30
void ShowFatalMessageAndExit() {
    wchar_t message[200];
    g_fatal = true;
    LoadStringW(GetModuleHandleA(0), 0x71, message, 200);
    MessageBoxW(0, message, L"Shadowrun", 0);
    TerminateProcess(GetCurrentProcess(), 0);
}
