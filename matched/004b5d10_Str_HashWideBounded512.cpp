// STATUS: MATCH
// DOES: [Text] Computes the hash value of a wide text of at most 512 characters.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t*, size_t);
unsigned int __cdecl Str_HashWideLen(const wchar_t* s, unsigned int bytes);

// FUNCTION: 004b5d10
unsigned int __cdecl Str_HashWideBounded512(const wchar_t* s) {
    unsigned int n = wcsnlen(s, 0x200);
    return Str_HashWideLen(s, n * 2);
}
