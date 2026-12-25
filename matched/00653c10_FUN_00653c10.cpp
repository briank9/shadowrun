// STATUS: MATCH
// DOES: [Text] Copies a wide text into a buffer of 32 characters.
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* dst, unsigned int size, const wchar_t* src);

// FUNCTION: 00653c10
void FUN_00653c10(wchar_t* p1, wchar_t* p2) {
    wcscpy_s(p1, 0x20, p2);
}
