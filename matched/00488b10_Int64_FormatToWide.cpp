// STATUS: MATCH
// DOES: [Data] Writes a 64-bit whole number as a shared wide text.
extern "C" __declspec(dllimport) int __cdecl _i64tow_s(__int64 value, wchar_t* buf, size_t size, int radix);

struct WStrBuf {
    wchar_t* data;
    void Reserve(unsigned int n);
};

// FUNCTION: 00488b10
bool Int64_FormatToWide(WStrBuf* b, __int64 v) {
    b->Reserve(0x42);
    _i64tow_s(v, b->data, 0x42, 10);
    return true;
}
