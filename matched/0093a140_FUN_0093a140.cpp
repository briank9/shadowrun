// STATUS: 63.5% improved from 38.2% (exact 52/52 bytes; Outer vptr store order differs)
// FUNCTION: 0x0093a140
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_195a208;
extern void* g_subvt;
struct Outer_0093a140 {
  virtual void OV();
  char flag;
  int id;
  char pad4[4];
  void* sub_vt;
  char sub_flag;
  char pad[0x48 - 5];
  int a;
  int b;
  Outer_0093a140();
};
Outer_0093a140::Outer_0093a140() {
  int g = g_195a208;
  id = g;
  flag = 0;
  a = 0;
  b = 0x80000000;
  g_195a208 = g + 1;
  sub_flag = 0;
  sub_vt = &g_subvt;
}
void Outer_0093a140::OV() {}
