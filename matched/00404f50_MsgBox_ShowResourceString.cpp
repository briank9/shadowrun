// STATUS: MATCH
// DOES: [App] Shows a message box with title and text from the resources of a module; additional text is added at the end if it fits.
struct HINSTANCE__; typedef HINSTANCE__* HINSTANCE;
struct HWND__; typedef HWND__* HWND;
extern "C" __declspec(dllimport) int __stdcall LoadStringW(HINSTANCE, unsigned int, wchar_t*, int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxW(HWND, const wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl wcscat_s(wchar_t*, unsigned int, const wchar_t*);

// FUNCTION: 00404f50
void MsgBox_ShowResourceString(HINSTANCE hInst, unsigned int textId, unsigned int captionId, const wchar_t* extra)
{
    wchar_t text[200];
    wchar_t caption[200];
    LoadStringW(hInst, captionId, caption, 200);
    LoadStringW(hInst, textId, text, 200);
    if (extra != 0) {
        unsigned int n1 = wcsnlen(extra, 0x7fffffff);
        unsigned int n2 = wcsnlen(text, 200);
        if (n2 + n1 < 200)
            wcscat_s(text, 200, extra);
    }
    MessageBoxW(0, text, caption, 0);
}
