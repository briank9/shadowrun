// STATUS: MATCH (automatch: twin of 00439c90)
// DOES: [Containers] Moves the entries from the first argument up to the second (4 bytes each) so that they end at the third argument; returns the new start.
// NAME: Range_CopyBackward4_00bc6a20
// FUN_00bc6a20: VS2005 _Copy_backward_opt for scalar pointers: result = dest - (last-first);
// memmove_s the range there when it is not empty.
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
typedef int Ty;
struct _Scalar_ptr_iterator_tag {};
struct _Range_checked_iterator_tag {};

// FUNCTION: 00bc6a20
Ty* _Copy_backward_opt(Ty* first, Ty* last, Ty* dest, _Scalar_ptr_iterator_tag, _Range_checked_iterator_tag) {
  ptrdiff_t off = last - first;
  Ty* result = dest - off;
  if (off > 0)
    memmove_s(result, off * sizeof(*first), first, off * sizeof(*first));
  return result;
}
