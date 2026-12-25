// STATUS: MATCH
// DOES: [Physics] Copies a ray hit with the object it belongs to.
struct Src2 { char pad_0[0x50]; int v50; };
struct Dst2 {
  char pad_0[0x50];
  int f50;
  void Base(Src2* s);
  Dst2* Set(Src2* s);
};
// FUNCTION: 0060d5e0
Dst2* Dst2::Set(Src2* s) {
  Base(s);
  f50 = s->v50;
  return this;
}
