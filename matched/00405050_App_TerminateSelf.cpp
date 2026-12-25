// STATUS: MATCH
// DOES: [App] Shows a message box with an error text of the program and ends the process.
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void* h, unsigned code);
void __cdecl MsgBox_ShowResourceString(void* h, int a, int b, int c);
// FUNCTION: 00405050
void App_TerminateSelf(int param_1) {
    void* h = GetModuleHandleA(0);
    MsgBox_ShowResourceString(h, 0x72, 0x6e, param_1);
    TerminateProcess(GetCurrentProcess(), 0);
}
