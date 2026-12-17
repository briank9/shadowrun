// STATUS: 84.9% (unlisted_7045) vptr store sits right after the base call; original loads the float constant before the vptr store and zeroes c0c/f10 via xorps first
struct __declspec(novtable) Base2 { virtual void bv(); int b4; int b8; Base2(int a) throw(); };
struct __declspec(novtable) Mid : Base2 {
  int c0c;
  float f10;
  Mid(int a) : Base2(a) { c0c = 0; f10 = 0.0f; }
};
struct Der : Mid {
  virtual void vf0();
  float f14;
  Der(int a);
};
extern const float g_f4cb50;
// FUNCTION: 00833570
Der::Der(int a) : Mid(a) {
  f14 = g_f4cb50;
}
