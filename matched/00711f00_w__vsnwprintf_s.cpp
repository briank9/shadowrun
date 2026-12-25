// STATUS: MATCH
// DOES: [Text] Builds a wide text by a format in a buffer of 260 characters, with at most the given number of characters.
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t* buffer, unsigned int size, unsigned int count, const wchar_t* format, char* argptr);

// FUNCTION: 00711f00
void w__vsnwprintf_s(wchar_t* p1, unsigned int p2, const wchar_t* p3, char p4) {
    _vsnwprintf_s(p1, 0x104, p2, p3, &p4);
}
