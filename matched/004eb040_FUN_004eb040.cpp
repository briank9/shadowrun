// STATUS: MATCH
// DOES: [Scripts] Finds the global object of the world by its name world or w; returns null for all other names.
// FUNCTION: 0x004eb040
#include <string.h>
#pragma intrinsic(wcscmp)
extern void* g_val;

void* FUN_004eb040(const wchar_t** ppStr) {
    const wchar_t* s = *ppStr;
    if (wcscmp(s, L"world") == 0 || wcscmp(s, L"w") == 0) {
        return g_val;
    }
    return 0;
}
