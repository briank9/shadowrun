// STATUS: MATCH
// DOES: [App] Start of the program: runs the game and afterwards starts an installer or the Windows Media Center when asked.
// NAME: WinMain
typedef void* HINSTANCE;
typedef char* LPSTR;
extern "C" __declspec(dllimport) long __stdcall CoInitialize(void*);
extern "C" __declspec(dllimport) long __stdcall CoInitializeSecurity(void*, long, void*, void*, unsigned long,
                                                                     unsigned long, void*, unsigned long, void*);
extern "C" __declspec(dllimport) void __stdcall CoUninitialize();
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);

extern const char* g_mediacenterArg;
extern bool g_mediaCenter;
extern bool g_runSetup;
extern wchar_t g_setupPath[0x104];
void App_Run(HINSTANCE inst, LPSTR cmd);
void Install_RunSetupExe(const wchar_t* path);
void Shell_LaunchEhShell();

// FUNCTION: 00407880
int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrev, LPSTR lpCmdLine, int nShowCmd)
{
    CoInitialize(0);
    CoInitializeSecurity(0, 0, 0, 0, 1, 3, 0, 0, 0);
    if (lpCmdLine != 0 && strstr(lpCmdLine, g_mediacenterArg) != 0)
        g_mediaCenter = true;
    App_Run(hInstance, lpCmdLine);
    if (g_runSetup && wcsnlen(g_setupPath, 0x104) > 0) {
        Install_RunSetupExe(g_setupPath);
        CoUninitialize();
        return 0;
    }
    if (g_mediaCenter)
        Shell_LaunchEhShell();
    CoUninitialize();
    return 0;
}
