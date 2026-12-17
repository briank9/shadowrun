// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Rec { int a; unsigned char b0, b1, b2, b3; int c; int d; };
void __stdcall Callee(const Rec* p);
// FUNCTION: 00ba27d1
void __stdcall FUN_00ba27d1(const Rec* src, Rec* dst) {
  dst->a = src->a;
  dst->b0 = src->b0;
  dst->b1 = src->b1;
  dst->b2 = src->b2;
  dst->b3 = src->b3;
  dst->c = src->c;
  dst->d = src->d;
  Callee(src);
}
