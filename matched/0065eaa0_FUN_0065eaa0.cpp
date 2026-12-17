// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <string.h>
#pragma intrinsic(strcmp)
struct String2 {
    int pad;
    const char* data;
};
// FUNCTION: 0065eaa0
bool __cdecl Str_Cmp2(const String2& lhs, const String2& rhs) {
    return strcmp(lhs.data, rhs.data) < 0;
}
