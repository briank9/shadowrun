// STATUS: MATCH
// Havok: stdcall init of {a = p - this; b = 0; c = q;} returning this (mov eax,ecx first).
struct Rec_ad9ae0 {
  int a;
  int b;
  int c;
  Rec_ad9ae0* Init(int p, int q);
};
// FUNCTION: 00ad9ae0
Rec_ad9ae0* Rec_ad9ae0::Init(int p, int q) {
  Rec_ad9ae0* r = this;
  a = p - (int)r;
  b = 0;
  c = q;
  return this;
}
