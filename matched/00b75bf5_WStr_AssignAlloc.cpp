// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Replaces a text by a copy of another one.
// NAME: XuiString_Assign
#include <wchar.h>
#pragma intrinsic(wcslen, wcscpy)
void* __stdcall Allocate(unsigned);
void __stdcall Free(void*);

// FUNCTION: 00b75bf5
int __stdcall WStr_AssignAlloc(wchar_t** out, const wchar_t* text)
{
    wchar_t* copy;
    unsigned length;
    if (text && (length = wcslen(text)) != 0) {
        copy = (wchar_t*)Allocate((length + 1) * sizeof(wchar_t));
        if (!copy)
            return 0x8007000e;
        wcscpy(copy, text);
    } else {
        copy = 0;
    }
    Free(*out);
    *out = copy;
    return 0;
}
