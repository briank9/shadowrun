// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <string.h>
#pragma intrinsic(strcmp)
struct String1 {
    const char* data;
};
// FUNCTION: 00536e50
bool __cdecl Str_Cmp1(const String1& lhs, const String1& rhs) {
    return strcmp(lhs.data, rhs.data) < 0;
}
