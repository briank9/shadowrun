// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Replaces the text of an object by its own copy of another one; 0 when memory is short.
// NAME: XuiString_CopyOwned
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcslen)

extern void* __stdcall Allocate(unsigned);
extern void __stdcall Free(void*);
struct WideString {
    int reserved;
    wchar_t* data;
    int CopyOwned(const wchar_t*);
};

// FUNCTION: 00b7645b
int WideString::CopyOwned(const wchar_t* source) {
    if (data)
        Free(data);
    unsigned bytes = (wcslen(source) + 1) * sizeof(wchar_t);
    data = static_cast<wchar_t*>(Allocate(bytes));
    if (!data)
        return 0;
    memcpy(data, source, bytes);
    return 1;
}
