// STATUS: MATCH
// DOES: [Menus] Registers the class of the menu screen Settings_Control_Xbox_Thumbsticks and stores the path of its file Settings_Control_Xbox_Thumbsticks.xur.
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, unsigned int n, const wchar_t* s);
extern "C" __declspec(dllimport) int __cdecl wcscat_s(wchar_t* d, unsigned int n, const wchar_t* s);
int Xui_HasSceneClass();
extern wchar_t g_smartlinkHudPath[260];

// FUNCTION: 0041de40
int Ui_SetSmartlinkHudPath()
{
    wchar_t buf[260];
    Xui_HasSceneClass();
    wcscpy_s(buf, 260, L"");
    wcscat_s(buf, 260, L"Settings_Control_Xbox_Thumbsticks");
    wcscat_s(buf, 260, L".xur");
    wcscpy_s(g_smartlinkHudPath, 260, buf);
    return 0;
}
