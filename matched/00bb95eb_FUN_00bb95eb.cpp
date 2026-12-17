// FLAGS: /O2 /Gy /EHsc
#include <intrin.h>
// STATUS: 73.3% - the stores are in source order with a barrier between them; the original reloads one pointer register (eax) for each store, ours uses ecx/edx
// Stdcall setter: writes two constants and two vtable-like literals through four out pointers, returns 0.
// FUNCTION: 00bb95eb
int __stdcall FUN_00bb95eb(int* a, int* b, int* c, int* d, int unused) {
  *a = 9;
  _ReadWriteBarrier();
  *b = 5;
  _ReadWriteBarrier();
  *c = 0xff4620;
  _ReadWriteBarrier();
  *d = 0xff5620;
  return 0;
}
