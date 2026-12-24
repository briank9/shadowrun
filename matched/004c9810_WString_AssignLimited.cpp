// STATUS: MATCH
// DOES: [Core] Makes a wide text from at most a given number of characters.
// NAME: WideText_FromCharsLimited
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int n);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* d, unsigned int dn, const void* s, unsigned int n);

struct WBuf {
    wchar_t* p;
    WBuf() {}
    ~WBuf();
    void Reserve(unsigned int n);
};

struct WStr {
    WBuf buf;
    int len;
    bool owned;
    WStr(const wchar_t* s, unsigned int maxLen);
};

// FUNCTION: 004c9810
WStr::WStr(const wchar_t* s, unsigned int maxLen) {
    buf.p = 0;
    if (s) {
        unsigned int n = wcsnlen(s, 0x7fffffff) + 1;
        if (n > maxLen + 1) n = maxLen + 1;
        buf.Reserve(n);
        buf.p[0] = 0;
        len = n;
        owned = true;
        memcpy_s(buf.p, n * 2, s, n * 2);
        buf.p[n - 1] = 0;
    }
}
