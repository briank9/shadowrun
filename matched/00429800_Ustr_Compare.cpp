// STATUS: MATCH
// DOES: [Text] Returns whether a counted wide text differs from another text.
#include <wchar.h>
struct Ustr { const wchar_t* data; };

// FUNCTION: 00429800
bool Ustr_Compare(const Ustr& s, const wchar_t* other) {
    if (!s.data && !other)
        return false;
    if (!s.data || !other)
        return true;
    return wcscmp(s.data, other) != 0;
}
