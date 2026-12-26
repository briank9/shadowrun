// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc
// DOES: [UI] Gets the first memory of a byte buffer; returns 0 when it has some already or there is none.
// NAME: XuiByteBuffer_Reserve
extern "C" unsigned __stdcall Make_427700(unsigned x);
struct Q { unsigned a0; unsigned a4; unsigned a8; };
// FUNCTION: 00b9fa95
int __stdcall FUN_00b9fa95(Q* q, unsigned x) {
  if (q->a8 > 0) return 0;
  unsigned r = Make_427700(x);
  q->a0 = r;
  unsigned y = r ? x : 0;
  q->a4 = 0;
  q->a8 = y;
  return y == x;
}
