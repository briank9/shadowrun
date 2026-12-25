// STATUS: MATCH
// DOES: [Scripts] Turns the word for joining several values into a number: max 1, min 2, average 3, all others 0.
#include <string.h>
#pragma intrinsic(wcscmp)

struct WString { const wchar_t* s; };

// FUNCTION: 00585cf0
int __stdcall Parse_StatModeKeyword(const WString& str)
{
    if (wcscmp(str.s, L"min") == 0)
        return 2;
    if (wcscmp(str.s, L"max") == 0)
        return 1;
    return wcscmp(str.s, L"average") != 0 ? 0 : 3;
}
