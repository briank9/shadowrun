// STATUS: MATCH (100.0% byte-identical, 52 bytes)
// DOES: [AI] Constructor of a bot behaviour: runs the base constructor, sets the vtable and sets the values at offsets 0x24 (0), 0x34 (2) and 0x2c (a constant).
// FUNCTION: 0x0081fb20
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_0081fb20_c;
struct Base81 { virtual void BV(); char raw[0x20 - 4]; Base81(void* p); };
struct D81 : Base81 {
  int p20; int f24; int p28; float f2c; int p30; int f34;
  D81(void* p);
  virtual void Vf();
};
// FUNCTION: 0081fb20
D81::D81(void* p) : Base81(p) { f24 = 0; f34 = 2; f2c = 1000.0f; }
void D81::Vf() {}
