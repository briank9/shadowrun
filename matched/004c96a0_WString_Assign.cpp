// STATUS: MATCH
// DOES: [Core] Copies a wide text and adds one character at the end.
// NAME: WideText_WithSuffixChar
// WString(const wchar_t*, wchar_t suffix) constructor (wide twin of 004c9760): state 0 = WBuf member at +0.
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int n);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* d, unsigned int dn, const void* s, unsigned int n);

struct WBuf {
    wchar_t* p;
    WBuf() {}
    ~WBuf();
    void Reserve(unsigned int n);   // 0x411810
};

struct WStr {
    WBuf buf;
    int len;
    bool owned;
    WStr(const wchar_t* s, wchar_t suffix);
};

// FUNCTION: 004c96a0
WStr::WStr(const wchar_t* s, wchar_t suffix) {
    buf.p = 0;
    unsigned int n = s ? wcsnlen(s, 0x7fffffff) + 2 : 2;
    buf.Reserve(n);
    buf.p[0] = 0;
    len = n;
    owned = true;
    if (s)
        memcpy_s(buf.p, n * 2, s, (n - 2) * 2);
    buf.p[n - 2] = suffix;
    buf.p[n - 1] = 0;
}
