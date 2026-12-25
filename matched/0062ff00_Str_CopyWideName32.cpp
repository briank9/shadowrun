// STATUS: MATCH
// DOES: [Text] Copies a wide text into the buffer of 32 characters at the start of the object, clears the rest and returns the object.
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int dstCount, const wchar_t* src, unsigned int count);
void* __cdecl Zero_Bytes(void* p, int c, unsigned int n);

struct WName32 {
    wchar_t buf[32];
    WName32* CopyName(const wchar_t* src);
};

// FUNCTION: 0062ff00
WName32* WName32::CopyName(const wchar_t* src) {
    Zero_Bytes(this, 0, 0x40);
    wcsncpy_s(buf, 0x20, src, 0x1f);
    buf[0x1f] = L'\0';
    return this;
}
