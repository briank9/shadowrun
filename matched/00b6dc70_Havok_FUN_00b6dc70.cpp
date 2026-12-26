// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Constructor of the usual gearbox, with empty lists.
// NAME: hkVehicleDefaultTransmission_ctor
// Havok-style ctor (no SSE2): vtable word and dword stores in order, five float fields set to 0.0 (x87 fst), two sentinel dwords.
extern char g_vt_fee094;
struct HC {
  int vt;
  short p4;
  short w6;
  float f8, fc, f10, f14, f18;
  int i1c, i20;
  unsigned i24;
  int i28, i2c;
  unsigned i30;
  HC();
};
// FUNCTION: 00b6dc70
HC::HC() {
  *(volatile short*)&w6 = 1;
  *(volatile int*)&vt = (int)&g_vt_fee094;
  *(volatile int*)&i1c = 0;
  *(volatile int*)&i20 = 0;
  *(volatile unsigned*)&i24 = 0x80000000u;
  *(volatile int*)&i28 = 0;
  *(volatile int*)&i2c = 0;
  *(volatile unsigned*)&i30 = 0x80000000u;
  *(volatile float*)&f8 = 0.0f;
  *(volatile float*)&fc = 0.0f;
  *(volatile float*)&f10 = 0.0f;
  *(volatile float*)&f14 = 0.0f;
  *(volatile float*)&f18 = 0.0f;
}
