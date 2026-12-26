// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a copy of a text (type 5) as a property value; an empty text becomes none.
// NAME: XuiValue_SetText
#include <wchar.h>
#pragma intrinsic(wcslen, wcscpy)
struct Variant {
    int type;
    wchar_t* text;
};
extern void __stdcall clear(Variant*);
extern void* __stdcall allocate(unsigned);

// FUNCTION: 00b85da5
long __stdcall Variant_SetTypeStringCopy(Variant* dest, const wchar_t* value)
{
    clear(dest);
    if (value && *value) {
        dest->text = (wchar_t*)allocate((wcslen(value) + 1) * sizeof(wchar_t));
        if (!dest->text)
            return 0x8007000e;
        dest->type = 5;
        wcscpy(dest->text, value);
    } else {
        dest->text = 0;
        dest->type = 5;
    }
    return 0;
}
