// STATUS: 90.9% ctor family: vptr store order and float constant load before the zero register (original loads 9999.0f before xor eax)
struct Base0 { virtual void b(); char pad[0x20]; Base0(int a) throw(); };
struct Der : Base0 {
  Der(int a);
  int f24; int pad28; float f2c; int pad30; int f34; char pad38[8]; int f40; char pad44[8]; int f4c; int f50; char b54;
  virtual void vf();
};
// FUNCTION: 00823210 ??0Der@@QAE@H@Z
Der::Der(int a) : Base0(a) {
  { int& q = f40; q = 0; }
  { int& q = f4c; q = 0; }
  { int& q = f50; q = 0; }
  { char& q = b54; q = 0; }
  { int& q = f24; q = 2; }
  { int& q = f34; q = 4; }
  { float& q = f2c; q = 9999.0f; }
}
