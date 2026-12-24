// STATUS: MATCH
// DOES: [Core] Searches an array of wide strings for a string and returns its index, or -1 when it is missing.
// FUNCTION: 00477350
// FLAGS: /O2 /Gy
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct WString { wchar_t* s; };
__forceinline bool Differ(const wchar_t* a, const wchar_t* b) {
    if (a == 0) { if (b == 0) return false; return true; }
    if (b == 0) return true;
    return wcscmp(a, b) != 0;
}
struct WStringArray {
    int count; int pad[3];
    const WString* data;
    int IndexOf(const WString& key) const;
};
int WStringArray::IndexOf(const WString& key) const {
    int n = count;
    int i = 0;
    if (n > 0) {
        const wchar_t* k = key.s;
        const WString* p = data;
        do {

            if (!Differ(p->s, k)) return i;
            i++; p++;
        } while (i < n);
    }
    return -1;
}
