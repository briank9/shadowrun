// STATUS: MATCH
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" __declspec(dllimport) int __cdecl wcscat_s(wchar_t* d, unsigned int n, const wchar_t* s);
int Str_DupWide(const wchar_t* s, void* out);

// FUNCTION: 00414780
void __stdcall LoadXuiScenePath(int useLoaderRoot, const wchar_t* name, void* out)
{
    wchar_t buf[520] = L"";
    if (useLoaderRoot != 0) {
        wcscat_s(buf, 520, L"loader://");
        if (name != 0 && *name != 0)
            wcscat_s(buf, 520, name);
    } else {
        wcscat_s(buf, 520, L"loader://xuiscenes\\");
        if (name != 0 && *name != 0)
            wcscat_s(buf, 520, name);
    }
    Str_DupWide(buf, out);
}
