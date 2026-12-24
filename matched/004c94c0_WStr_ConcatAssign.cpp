// STATUS: MATCH
// DOES: [Core] Joins two wide texts into a new one.
// NAME: WideText_Concat
// WStr(const wchar_t* a, const wchar_t* b) concatenating ctor (wide twin of 004c95c0): state 0 = WBuf at +0.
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
    WStr(const wchar_t* a, const wchar_t* b);
};

// FUNCTION: 004c94c0
WStr::WStr(const wchar_t* a, const wchar_t* b) {
    buf.p = 0;
    unsigned int na = a ? wcsnlen(a, 0x7fffffff) : 0;
    unsigned int nb = b ? wcsnlen(b, 0x7fffffff) : 0;
    unsigned int n = na + nb + 1;
    buf.Reserve(n);
    *buf.p = 0;
    len = n;
    owned = true;
    if (a)
        memcpy_s(buf.p, n * 2, a, na * 2);
    if (b)
        memcpy_s(buf.p + na, (n - na) * 2, b, nb * 2);
    buf.p[na + nb] = 0;
}
