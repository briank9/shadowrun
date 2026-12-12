// STATUS: MATCH
#include <string.h>
#pragma intrinsic(strcmp)

struct String {
    const char* data;
};

// FUNCTION: 00537450
bool __stdcall Str_CompareOrdinal(const String& lhs, const String& rhs) {
    return strcmp(lhs.data, rhs.data) < 0;
}
