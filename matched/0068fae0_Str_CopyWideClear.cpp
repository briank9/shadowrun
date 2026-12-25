// STATUS: MATCH
// DOES: [Text] Creates an empty record of a value and a text of 32 wide characters.
extern "C" void* __cdecl GameMemset(void* p, int c, unsigned int n);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int numDest, const wchar_t* src, unsigned int count);
struct WideStr {
    int len;
    wchar_t buf[0x20];
    WideStr* CopyWideClear();
};
// FUNCTION: 0068fae0
WideStr* WideStr::CopyWideClear() {
    wchar_t* p = buf;
    GameMemset(p, 0, 0x40);
    wcsncpy_s(p, 0x20, L"", 0x1f);
    p[0x1f] = 0;
    len = 0;
    return this;
}
