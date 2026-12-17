// STATUS: 72.2% x87 Havok ctor; vptr literal 0xfee110 and its store slot differ
// FLAGS: /O2 /Gy /EHsc
extern const float K1, K2, K3, K4, K5;
struct HkF {
  virtual void v0();
  short pad4;
  short s6;
  float f8;
  float fc;
  float f10;
  float f14;
  float f18;
  float f1c;
  float f20;
  float f24;
  float f28;
  float f2c;
  HkF();
};
// FUNCTION: 00b6e6c0
HkF::HkF() {
  f8 = K1;
  s6 = 1;
  fc = K2;
  f10 = K3;
  f14 = K4;
  f18 = 1.0f;
  f1c = 1.0f;
  f20 = 0.0f;
  f24 = 0.0f;
  f28 = 0.0f;
  f2c = K5;
}
