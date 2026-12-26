// STATUS: MATCH
// DOES: [Physics] Fills the record of a removed contact point for the listeners.
// NAME: hkContactPointRemovedEvent_ctor_00aca5f0
struct Rec6 {
  unsigned short a; int b; int c; int d; int pad10; int e; int f;
  Rec6* Set(unsigned short x, int p2, int p3, int p4, int p5, int p6);
};
// FUNCTION: 00aca5f0
Rec6* Rec6::Set(unsigned short x, int p2, int p3, int p4, int p5, int p6) {
  a = x;
  b = p4;
  c = p5;
  d = p6;
  e = p2;
  f = p3;
  return this;
}
