// STATUS: 84.6% partial (ctor: base ctor then vptr order not reproduced)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_0081f860_c;
struct Base81 { virtual void BV(); char raw[0x20 - 4]; Base81(void* p); };
struct D81 : Base81 {
  int p20; int f24; int p28; float f2c; int p30; int f34;
  D81(void* p);
  virtual void Vf();
};

// FUNCTION: 0081f860
D81::D81(void* p) : Base81(p) { float c = g_0081f860_c; f24 = 0; f34 = 2; f2c = c; }
void D81::Vf() {}
