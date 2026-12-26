// STATUS: MATCH
// DOES: [Containers] Moves a range of 4-byte values and returns the end of the target.
// NAME: Move_Dwords_00bc1190
// w_memmove_s: VS2005 _Copy_opt for scalar pointers (callee-pop after LTCG): result = dest + (last-first);
// memmove_s the range when it is not empty.
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
typedef int Ty;

// FUNCTION: 00bc1190
Ty* __stdcall _Copy_opt(Ty* first, Ty* last, Ty* dest) {
  ptrdiff_t off = last - first;
  Ty* result = dest + off;
  if (off != 0)
    memmove_s(dest, off * sizeof(*first), first, off * sizeof(*first));
  return result;
}
