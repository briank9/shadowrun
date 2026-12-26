// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the part that damps the turning of a car, with its usual values.
// NAME: hkVehicleDefaultVelocityDamper_ctor
extern char g_GcVtable[];
struct Gc {
  int a0;                                              // +0x00
  char pad_4[2];
  short s6;                                            // +0x06
  float f8;                                            // +0x08
  float fc;                                            // +0x0c
  float f10;                                           // +0x10
  Gc* Init();
};

// FUNCTION: 00b6d680
Gc* Gc::Init() {
  f8 = 0.0f;
  s6 = 1;
  fc = 0.0f;
  a0 = (int)g_GcVtable;
  f10 = 1.0f;
  return this;
}
