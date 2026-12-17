// STATUS: MATCH
struct Base0 { virtual void b(); char pad[0x20]; Base0(int a) throw(); };
struct Der : Base0 {
  Der(int a);
  int f24; int pad28; float f2c; int pad30; int f34; char pad38[8]; char b40; char pad41[7]; double f48;
  virtual void vf();
};
// FUNCTION: 00807070 ??0Der@@QAE@H@Z
Der::Der(int a) : Base0(a) {
  f2c = 2000.0f;
  f24 = 0;
  b40 = 0;
  f34 = 2;
  f48 = 3.0;
}
