// STATUS: MATCH (intrinsic strcmp under /O2 /Gy)
// FLAGS: /O2 /Gy
#include <string.h>
#pragma intrinsic(strcmp)
// FUNCTION: 00a4de70
int __cdecl Str_CompareOrdinal(const char* a, const char* b) {
    return strcmp(a, b);
}
