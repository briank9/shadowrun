// STATUS: MATCH
// DOES: [Data] Removes "m_" from the start of a variable name (two bytes per character).
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);

struct WideString {
    wchar_t* str;
    void Assign(const wchar_t*);
    WideString& StripMPrefix();
};

// FUNCTION: 00469490
WideString& WideString::StripMPrefix()
{
    if (((int*)str)[-1] > 1)
        Assign(str);
    wchar_t* src = str;
    wchar_t* dst = src;
    if (wcsncmp(L"m_", src, 2) == 0) {
        src += 2;
        do {
            *dst++ = *src++;
        } while (*src);
    }
    *dst = 0;
    return *this;
}
