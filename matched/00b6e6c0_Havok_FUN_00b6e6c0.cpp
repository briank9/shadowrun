// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the usual engine with its usual torque and speed values.
// NAME: hkVehicleDefaultEngine_ctor
// Note: BaseF1 initializes f8, BaseF2 initializes s6=1, float literal for fc (0xfee11c; 0.5f placeholder value) hoists fld above vptr store.
extern const float K1, K3, K4, K5;
struct BaseF1 {
  short pad4;
  short s6;
  float f8;
  BaseF1() : f8(K1) {}
};
struct BaseF2 : BaseF1 {
  BaseF2() { s6 = 1; }
};
struct HkF : BaseF2 {
  float fc;
  float f10;
  float f14;
  float f18;
  float f1c;
  float f20;
  float f24;
  float f28;
  float f2c;
  virtual void v0();
  HkF();
};
// FUNCTION: 00b6e6c0
HkF::HkF() {
  fc = 4000.0f;
  f10 = K3;
  f14 = K4;
  f18 = 1.0f;
  f1c = 1.0f;
  f20 = 0.0f;
  f24 = 0.0f;
  f28 = 0.0f;
  f2c = K5;
}
