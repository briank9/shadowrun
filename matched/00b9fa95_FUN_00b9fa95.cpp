// FLAGS: /O2 /Gy /EHsc
// STATUS: 0.0% (pending check)
// Stdcall: if the record's counter is zero, store a call result, mask the argument by it, and report whether the masked value equals the argument.
extern "C" unsigned __stdcall Make_427700(unsigned x);
struct Q { unsigned a0; unsigned a4; unsigned a8; };
// FUNCTION: 00b9fa95
int __stdcall FUN_00b9fa95(Q* q, unsigned x) {
  if (q->a8 != 0) return 0;
  unsigned r = Make_427700(x);
  q->a0 = r;
  unsigned m = (unsigned)(-(int)(r != 0));
  unsigned y = m & x;
  q->a4 = 0;
  q->a8 = y;
  return y == x;
}
