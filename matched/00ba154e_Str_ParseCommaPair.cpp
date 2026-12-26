// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Splits a locator "module,name" of a program resource: the module is a hexadecimal address or "@" and a number of the table at 01988a90.
// NAME: XuiResourceTransport_ParseLocator
extern "C" wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

int __stdcall Parse_HexStringToInt(const wchar_t* s, int flags, int len, int* out);
char* __stdcall Str_WideToAnsiAlloc(const wchar_t* s, int len);
extern int g_table[64];

// FUNCTION: 00ba154e
int __stdcall Str_ParseCommaPair(const wchar_t* s, int* outId, char** outStr)
{
    int v;
    const wchar_t* comma = wcschr(s, L',');
    if (!comma)
        return 0;
    int n = comma - s;
    if (*s == L'@') {
        if (!Parse_HexStringToInt(s + 1, 0, n - 2, &v))
            return 0;
        if (v < 0 || v >= sizeof(g_table) / sizeof(g_table[0]))
            return 0;
        v = g_table[v];
    } else {
        if (!Parse_HexStringToInt(s, 0, n - 1, &v))
            return 0;
    }
    *outStr = Str_WideToAnsiAlloc(comma + 1, wcslen(s) - n);
    if (!*outStr)
        return 0;
    *outId = v;
    return 1;
}
