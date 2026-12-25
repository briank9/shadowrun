// STATUS: MATCH
// NAME: Text_AppendWide520
// DOES: [Text] Appends a wide text to a buffer of 520 characters.
// cdecl wrapper: wcscat_s(p1, 0x208, p2) through the import (sister 00985de0 uses 0x100)
extern "C" __declspec(dllimport) int wcscat_s(wchar_t* dst, unsigned int size, const wchar_t* src);
// FUNCTION: 004119f0
void w_strcpy_s208(wchar_t* p1, wchar_t* p2) {
    wcscat_s(p1, 0x208, p2);
}
