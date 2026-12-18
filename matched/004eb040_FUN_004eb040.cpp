// STATUS: MATCH
// FUNCTION: 0x004eb040
#include <string.h>
#pragma intrinsic(wcscmp)
extern void* g_val;

void* FUN_004eb040(const wchar_t** ppStr) {
    const wchar_t* s = *ppStr;
    if (wcscmp(s, L"string1") == 0 || wcscmp(s, L"string2") == 0) {
        return g_val;
    }
    return 0;
}
