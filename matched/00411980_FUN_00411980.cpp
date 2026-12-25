// STATUS: MATCH (automatch: twin of 00411960)
// NAME: Text_AppendWide260
// DOES: [Text] Appends a wide text to a buffer of 260 characters.
// FUN_00411980: wcscat_s(dst, 0x104 wide chars, src) through the import table (cdecl)
extern "C" __declspec(dllimport) int wcscat_s(wchar_t* dst, unsigned int n, const wchar_t* src);

// FUNCTION: 00411980
void FUN_00411980(wchar_t* dst, wchar_t* src) {
    wcscat_s(dst, 0x104, src);
}
