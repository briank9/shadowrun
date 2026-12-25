// STATUS: MATCH
// DOES: [Text] Fills placeholders of a wide text into a buffer of 32 characters.
// w_vswprintf_s
extern "C" __declspec(dllimport) int __cdecl vswprintf_s(wchar_t*, unsigned int, const wchar_t*, char*);
// FUNCTION: 00588c30
void __cdecl w_vswprintf_s(wchar_t* buf, wchar_t* fmt, char arg) {
    vswprintf_s(buf, 0x20, fmt, &arg);
}
