// STATUS: MATCH 100.0% (40/40 bytes) agent=g7
// DOES: [Data] Writes a 16-bit number without sign as a shared wide text.
// FUNCTION: 0x00488bb0
struct WideBuf {
    wchar_t* buf;
    void Reserve(int n);
};
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buffer, unsigned int sizeInCharacters, int radix);
bool Format_UShortAsWide(WideBuf* s, unsigned short val) {
    s->Reserve(0x21);
    _itow_s(val, s->buf, 0x21, 10);
    return true;
}
