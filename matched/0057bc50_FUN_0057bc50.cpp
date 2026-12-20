// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <string.h>
#pragma intrinsic(wcscmp)
static __forceinline bool StrNeq(const wchar_t* a, const wchar_t* b) {
    if (!a) return b != 0;
    if (!b) return true;
    return wcscmp(a, b) != 0;
}
struct WArr {
    int count;
    int pad;
    const wchar_t** data;
    int FindRef(const wchar_t* const& text) const;
};
// FUNCTION: 0057bc50
int WArr::FindRef(const wchar_t* const& text) const {
    for (int i = 0; i < count; ++i)
        if (!StrNeq(data[i], text)) return i;
    return -1;
}
