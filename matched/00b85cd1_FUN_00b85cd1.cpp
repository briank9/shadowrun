// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the value behind the argument equals 5, clears +0x04 of the argument; then clears the value behind the argument.
struct Rec85cd1 { int t; int a; };

// FUNCTION: 00b85cd1
void __stdcall Clear85cd1(Rec85cd1* p) {
  if (p->t == 5) p->a = 0;
  p->t = 0;
}
