// STATUS: 4.5% partial; see log
struct A73710 {
  int vt;
  unsigned char b4;
  void* p8;
  void Ctor(void* a);
};

// FUNCTION: 00a73710
void A73710::Ctor(void* a) {
  b4 = 0;
  vt = 0xfcde54;
  p8 = a;
}
