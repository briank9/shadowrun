// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Receives the present value of the fade that lowers a bus, tells the bus the difference, and at the end lets it check whether the lowering is over.
// NAME: Wwise::DuckItem_OnFadeValue
// Wwise: thiscall Fn(unused, float x, bool flag) ret 0xc. Stores x - old field as float temp, sets the field to x,
// optionally resets the sub object and zeroes +8, then passes the temp's bits to sub->Apply(d, 0, 0).
struct Sub { void Reset(); void Apply(int d, int a, int b); };
struct Owner { int m0; Sub* m4; int m8; int mC; void Fn(int unused, float x, bool flag); };
// FUNCTION: 009c6540
void Owner::Fn(int unused, float x, bool flag) {
  int xi = *(int*)&x;
  float d = x - *(float*)&mC;
  mC = xi;
  bool fl = *(volatile bool*)&flag;
  if (fl) { m4->Reset(); m8 = 0; }
  int di = *(int*)&d;
  m4->Apply(di, 0, 0);
}
