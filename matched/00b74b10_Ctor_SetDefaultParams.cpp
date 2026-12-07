// STATUS: 25.0% Ctor_SetDefaultParams: zero four floats at +0..+0xc, set three float defaults from globals at +0x10..+0x18, zero the int at +0x1c. Original is /O1-style (and [mem],0 and mov eax,ecx at entry), not matched yet.
// FLAGS: /O2 /Gy /EHsc
extern float g_default_10;
extern float g_default_14;
extern float g_default_18;

struct Params {
  float f0;                                             // +0x00
  float f4;                                             // +0x04
  float f8;                                             // +0x08
  float fc;                                             // +0x0c
  float f10;                                            // +0x10
  float f14;                                            // +0x14
  float f18;                                            // +0x18
  int i1c;                                              // +0x1c
  void SetDefaultParams();
};

// FUNCTION: 00b74b10
void Params::SetDefaultParams() {
  i1c = 0;
  f0 = 0.0f;
  f4 = 0.0f;
  f8 = 0.0f;
  fc = 0.0f;
  f10 = g_default_10;
  f14 = g_default_14;
  f18 = g_default_18;
}
