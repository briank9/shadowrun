// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a block of memory given as the text "address,size" (hexadecimal) and returns a stream for it.
// NAME: XuiMemoryTransport_Open
extern "C" wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

int __stdcall Parse_HexStringToInt(const wchar_t* s, int start, int end, int* out);


struct Pair {
    int d[6];
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    Pair(void* owner, int a, int b) throw();   // 0xba1776
};

// FUNCTION: 00ba187a
long __stdcall Parse_CommaSeparatedPair(void* owner, const wchar_t* s, Pair** out)
{
    *out = 0;
    if (s == 0 || *s == 0)
        return 0x80300012;
    int a = 0;
    int b = 0;
    int len = wcslen(s);
    const wchar_t* comma = wcschr(s, L',');
    if (!comma)
        return 0x80300012;

    if (!Parse_HexStringToInt(s, 0, (comma - s) - 1, &a))
        return 0x80070057;
    if (!Parse_HexStringToInt(s, (comma - s) + 1, len - 1, &b))
        return 0x80070057;
    Pair* p = new Pair(owner, a, b);
    if (!p)
        return 0x8007000e;
    *out = p;
    return 0;
}
