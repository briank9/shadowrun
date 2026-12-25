// STATUS: MATCH
// NAME: Str_IsLess_00537450
// DOES: [Text] Returns whether a text comes before another one in the order of the character codes.
#include <string.h>
#pragma intrinsic(strcmp)

struct String {
    const char* data;
};

// FUNCTION: 00537450
bool __stdcall Str_CompareOrdinal(const String& lhs, const String& rhs) {
    return strcmp(lhs.data, rhs.data) < 0;
}
