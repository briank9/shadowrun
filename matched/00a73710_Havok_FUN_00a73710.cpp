// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of an object that stores one pointer at offset 8 (class not known, from its place: a collector of the tree agent).
// NAME: hkCollector_ctorPointer_00a73710
struct Data { char b4; Data() : b4(0) {} };
struct Poly { virtual void f0(); };
struct A73710 : Data, Poly {
  void* p8;
  A73710(void* a);
  virtual void f0();
};

// FUNCTION: 00a73710
A73710::A73710(void* a) : p8(a) {}
void A73710::f0() {}
void Poly::f0() {}