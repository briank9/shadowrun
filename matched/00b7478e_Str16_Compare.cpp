// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Data] Compares two wide strings; a null string sorts before any other.
#include <string.h>
#pragma intrinsic(wcscmp)
// FUNCTION: 00b7478e
static __declspec(noinline) int Str16_Compare(const wchar_t* a, const wchar_t* b) {
    if (!a && !b) return 0;
    if (a && !b) return 1;
    if (!a && b) return -1;
    return wcscmp(a, b);
}
int Caller1(const wchar_t* a, const wchar_t* b) { return Str16_Compare(a, b); }
int Caller2(const wchar_t* a, const wchar_t* b) { return Str16_Compare(b, a) + 1; }
