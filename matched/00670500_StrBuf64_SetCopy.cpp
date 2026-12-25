// STATUS: MATCH
// DOES: [Text] Clears a buffer of 64 characters and copies at most 63 characters of a text into it; returns the buffer.
extern "C" void* __cdecl memset(void* dst, int c, unsigned n);
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char* dst, unsigned size, const char* src, unsigned count);
struct StrBuf64 {
    char data[0x40];
    StrBuf64* SetCopy(const char* src);
};
// FUNCTION: 00670500
StrBuf64* StrBuf64::SetCopy(const char* src) {
    memset(data, 0, 0x40);
    strncpy_s(data, 0x40, src, 0x3f);
    data[0x3f] = 0;
    return this;
}
