// STATUS: MATCH
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct Ustr {
    const wchar_t* text;
};

// FUNCTION: 00437da0
bool Ustr_IsLess(const Ustr& lhs, const Ustr& rhs) {
    return wcscmp(lhs.text, rhs.text) < 0;
}
