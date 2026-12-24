// STATUS: MATCH
// DOES: [Files] Keeps only the file extension of a path.
// NAME: WPath_KeepExtension
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsrchr(const wchar_t*, wchar_t);

struct WString {
    wchar_t* data;
    WString& operator=(const wchar_t* value);
    WString& ExtractExtension();
};

// FUNCTION: 004690c0
WString& WString::ExtractExtension()
{
    if (((int*)data)[-1] > 1)
        *this = data;

    const wchar_t* src = wcsrchr(data, L'.');
    if (src) {
        wchar_t* dst = data;
        do {
            *dst++ = *src++;
        } while (*src && *src != L'{');
        *dst = 0;
    }
    return *this;
}
