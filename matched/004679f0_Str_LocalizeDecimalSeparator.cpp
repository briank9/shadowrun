// STATUS: MATCH
// DOES: [Core] Replaces the dot between two digits by the user's own decimal separator, which it looks up once.
// NOTE: Tn(s) (x ? x : x) in Length is a no-code knob.
extern "C" __declspec(dllimport) int __stdcall GetLocaleInfoW(unsigned long, unsigned long, wchar_t*, int);
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl iswdigit(unsigned short);

extern bool g_decSepOk;
extern wchar_t g_decSep;
extern bool g_decSepInit;

template<class T> __forceinline T Tn(T x) { return x ? x : x; }

struct WStr {
    wchar_t* s;
    int Length() const { return (int)wcsnlen(Tn(s), 0x7fffffff); }
    void LocalizeDecimalSeparator();
};

// FUNCTION: 004679f0
void WStr::LocalizeDecimalSeparator()
{
    if (!g_decSepInit) {
        wchar_t buf[6];
        int r = GetLocaleInfoW(0x400, 0xe, buf, 5);
        g_decSep = buf[0];
        if (r > 0 && buf[0] != L'.')
            g_decSepOk = true;
        else
            g_decSepOk = false;
        g_decSepInit = true;
    }
    if (g_decSepOk) {
        int len = Length();
        if (len >= 3) {
            for (int i = 0; i < len - 2; i++) {
                if (iswdigit(s[i]) && s[i + 1] == L'.' && iswdigit(s[i + 2]))
                    s[i + 1] = g_decSep;
            }
        }
    }
}
