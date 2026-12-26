// STATUS: MATCH
// DOES: [Core] Turns a narrow text into a wide one.
// NAME: WideText_FromText
extern "C" __declspec(dllimport) unsigned int __cdecl wcsnlen(const wchar_t* s, unsigned int n);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* d, unsigned int dn, const void* s, unsigned int n);

struct WBuf {
    wchar_t* p;
    WBuf() {}
    ~WBuf();
    void Reserve(unsigned int n);
};

struct WStr4c9390 {
    WBuf buf;
    int len;
    bool owned;
    WStr4c9390(const wchar_t* s);
};

// FUNCTION: 004c9390
WStr4c9390::WStr4c9390(const wchar_t* s) {
    buf.p = 0;
    if (s) {
        unsigned int n = wcsnlen(s, 0x7fffffff) + 1;
        buf.Reserve(n);
        buf.p[0] = 0;
        len = n;
        owned = true;
        memcpy_s(buf.p, n * 2, s, n * 2);
    }
}
