// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies a text into short-lived memory.
// NAME: XuiTemp_DuplicateString
#include <string.h>
#pragma intrinsic(wcslen, wcscpy)
extern void* __stdcall allocate(unsigned);

// FUNCTION: 00b75378
long __stdcall duplicateString(wchar_t** out, const wchar_t* text) {
    wchar_t* copy;
    unsigned length;
    if (text && (length = wcslen(text)) != 0) {
        copy = (wchar_t*)allocate((length + 1) * sizeof(wchar_t));
        if (!copy)
            return 0x8007000e;
        wcscpy(copy, text);
    } else {
        copy = 0;
    }
    *out = copy;
    return 0;
}
