// STATUS: MATCH
// DOES: [Containers] Takes the 4-byte entry that the iterator points to out of its list; the iterator then points to the one after it.
// Vector-erase-front shape (thiscall member): memmove_s the tail down by one int, then end -= 4 (sister 0093de80 is the stdcall form).
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
struct EndHolderB { char pad_0[8]; int end; };
struct RangeB {
    EndHolderB* h;
    int dst;
    void Erase();
};
// FUNCTION: 0093d8e0
void RangeB::Erase() {
    EndHolderB* hh = h;
    int d = dst;
    int src = d + 4;
    int off = (hh->end - src) >> 2;
    if (0 < off) {
        size_t n = off * 4;
        memmove_s((void*)d, n, (const void*)src, n);
    }
    hh->end -= 4;
    dst = d;
}
