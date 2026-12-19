// STATUS: MATCH (100.0% byte-identical, 29 bytes)
// FUNCTION: 0x00a70610
// FLAGS: /O2 /Gy
struct Src70610 { int pad_0; float f4; };
struct Base70610 {
  float f4;
  __forceinline Base70610() : f4(1.0f) {}
};
struct A70610 : Base70610 {
  Src70610* p8;
  virtual void Vf();
  A70610(Src70610* s);
};
// FUNCTION: 00a70610
A70610::A70610(Src70610* s) : p8(s) { f4 = s->f4; }
void A70610::Vf() {}
