// STATUS: MATCH
// DOES: [Text] Returns whether a counted wide text comes before another one in the order of the character codes.
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct Ustr {
    const wchar_t* text;
};

// FUNCTION: 00437da0
bool Ustr_IsLess(const Ustr& lhs, const Ustr& rhs) {
    return wcscmp(lhs.text, rhs.text) < 0;
}
