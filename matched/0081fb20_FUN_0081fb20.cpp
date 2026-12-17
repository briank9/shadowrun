// STATUS: 84.6% original loads the float constant before the vptr store (after the base call); ours stores vptr first. Init-list and ref forms tried.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_0081fb20_c;
struct Base82 { virtual void BV(); char raw[0x20 - 4]; Base82(void* p); };
struct D82 : Base82 {
  int p20; int f24; int p28; float f2c; int p30; int f34;
  D82(void* p);
  virtual void Vf();
};

// FUNCTION: 0081fb20
D82::D82(void* p) : Base82(p) { float c = g_0081fb20_c; f24 = 0; f34 = 2; f2c = c; }
void D82::Vf() {}
