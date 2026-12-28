// STATUS: MATCH
// DOES: [Core] Turns a 128-bit id into a text of 32 hexadecimal digits.
// NAME: SharedWString_FromGuid
// FUNCTION: 0048f220
extern "C" __declspec(dllimport) int __cdecl swprintf_s(unsigned short* buf, unsigned int sz, const unsigned short* fmt, ...);
struct WStr {
    unsigned short* buf;
    void Reserve(int n);
};
struct Guid {
    unsigned int a, b, c, d;
};
bool __cdecl FormatGuid(WStr* out, const Guid* g) {
    out->Reserve(0x21);
    swprintf_s(out->buf, 0x21, (const unsigned short*)L"%08x%08x%08x%08x", g->a, g->b, g->c, g->d);
    return true;
}
