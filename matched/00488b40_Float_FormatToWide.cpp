// STATUS: MATCH
// DOES: [Data] Writes a float as a shared wide text.
struct FmtHolder
{
    wchar_t* buf;
    void Reserve(int n);
};

extern "C" __declspec(dllimport) int __cdecl swprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, ...);

// FUNCTION: 00488b40
bool Float_FormatToWide(FmtHolder* h, float f)
{
    h->Reserve(0x21);
    swprintf_s(h->buf, 0x21, L"%g", (double)f);
    return true;
}
