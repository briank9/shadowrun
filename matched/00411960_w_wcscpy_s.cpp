// STATUS: MATCH
// DOES: [Text] Copies a wide text into a buffer of 260 characters.
// w_wcscpy_s: wcscpy_s(dst, 0x104 wide chars, src) through the import table (cdecl)
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* dst, unsigned int n, const wchar_t* src);

// FUNCTION: 00411960
void w_wcscpy_s(wchar_t* dst, wchar_t* src) {
    wcscpy_s(dst, 0x104, src);
}
