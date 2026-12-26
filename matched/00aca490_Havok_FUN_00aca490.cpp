// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Fills the record of a new contact point for the listeners.
// NAME: hkContactPointAddedEvent_ctor_00aca490
// FUNCTION: 00aca490
struct S {
  int a0;
  int a4;
  int a8;
  int pad_c;
  int a10;
  int a14;
  int a18;
  float a1c;
  int a20;
  int a24;
  int a28;
  int a2c;
  S(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, float p9, int p10);
};
S::S(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, float p9, int p10) {
  a1c = p9;
  a0 = p4;
  a4 = p5;
  a8 = p10;
  a10 = p6;
  a14 = p7;
  a18 = p8;
  a24 = p1;
  a28 = p2;
  a2c = p3;
  a20 = 0;
}
