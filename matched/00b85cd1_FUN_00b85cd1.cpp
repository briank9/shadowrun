// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Rec85cd1 { int t; int a; };

// FUNCTION: 00b85cd1
void __stdcall Clear85cd1(Rec85cd1* p) {
  if (p->t == 5) p->a = 0;
  p->t = 0;
}
