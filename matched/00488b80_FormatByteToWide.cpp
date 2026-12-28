// STATUS: MATCH
// DOES: [Core] Turns a byte into a wide text with ten as the base.
// NAME: SharedWString_FromByte
// FUNCTION: 00488b80
extern "C" __declspec(dllimport) int __cdecl _itow_s(int val, wchar_t* buf, unsigned int sz, int radix);
struct WStr {
    wchar_t* buf;
    void Reserve(int n);
};
bool __cdecl FormatByteToWide(WStr* s, unsigned char b) {
    s->Reserve(0x21);
    _itow_s(b, s->buf, 0x21, 10);
    return true;
}
