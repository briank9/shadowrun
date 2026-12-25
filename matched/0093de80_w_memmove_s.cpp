// STATUS: MATCH
// DOES: [Containers] Takes the 4-byte entry that the given iterator points to out of its list; the iterator then points to the one after it.
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
struct EndHolderB { char pad_0[8]; int end; };
struct RangeB { EndHolderB* h; int dst; };
// FUNCTION: 0x0093de80
void __stdcall w_memmove_s(RangeB* r) {
  EndHolderB* h = r->h;
  int d = r->dst;
  int src = d + 4;
  int off = (h->end - src) >> 2;
  if (0 < off) {
    size_t n = off * 4;
    memmove_s((void*)d, n, (const void*)src, n);
  }
  h->end -= 4;
  r->dst = d;
}
