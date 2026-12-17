// STATUS: 13.8% partial; see log
// FLAGS: /O2 /Gy /EHsc
struct Src70610 { int pad_0; float f4; };
struct A70610 {
  int vt;
  float f4;
  Src70610* p8;
  void Ctor(Src70610* s);
};

// FUNCTION: 00a70610
void A70610::Ctor(Src70610* s) {
  f4 = 1.0;
  vt = 0xfcdd70;
  p8 = s;
  f4 = s->f4;
}
