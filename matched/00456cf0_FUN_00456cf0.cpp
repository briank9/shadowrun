// STATUS: MATCH
struct Pr { void* a; int b; };
struct S { char pad_0[0xc]; int f_c; void Get(Pr* out); };
// FUNCTION: 00456cf0
void S::Get(Pr* out) {
  out->a = this;
  out->b = f_c;
}
