// STATUS: MATCH (inline strcmp intrinsic)
#include <string.h>
#pragma intrinsic(strcmp)
// FUNCTION: 00a4de70
int Str_CompareOrdinal(const char* a, const char* b)
{
    return strcmp(a, b);
}
