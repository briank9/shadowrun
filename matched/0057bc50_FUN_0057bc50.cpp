// STATUS: 19.3% inline wcscmp search by const ref; original keeps count in ebp, text in ebx
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <string.h>
#pragma intrinsic(wcscmp)
struct WArr {
    int count;
    int pad;
    const wchar_t** data;
    int FindRef(const wchar_t* const& text) const;
};

// FUNCTION: 0057bc50
int WArr::FindRef(const wchar_t* const& text) const {
    for (int i = 0; i < count; ++i)
        if (wcscmp(data[i], text) == 0) return i;
    return -1;
}
