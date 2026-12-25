// STATUS: MATCH
// DOES: [Data] Reads a 64-bit whole number from a wide text.
extern "C" __declspec(dllimport) __int64 __cdecl _wtoi64(const wchar_t* s);

// FUNCTION: 004889f0
bool __cdecl w__wtoi64(wchar_t** p1, __int64* p2)
{
    wchar_t* s = *p1;
    __int64 r = _wtoi64(s);
    *p2 = r;
    return true;
}
