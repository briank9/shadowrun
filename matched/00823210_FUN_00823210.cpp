// STATUS: MATCH (ref/plain mix: plain f4c,f50,b54 stores pin xor before vptr)
// NAME: sr::State_Obey::State_Obey
// DOES: [AI] Creates an object of the class sr::State_Obey: runs the constructor of gaia::State and sets the start values of its 7 fields.
struct Base0 { virtual void b(); char pad[0x20]; Base0(int a) throw(); };
struct Der : Base0 {
  Der(int a);
  int f24; int pad28; float f2c; int pad30; int f34; char pad38[8]; int f40; char pad44[8]; int f4c; int f50; char b54;
  virtual void vf();
};
// FUNCTION: 00823210 ??0Der@@QAE@H@Z
Der::Der(int a) : Base0(a) {
  { int& q = f40; q = 0; }
  f4c = 0;
  f50 = 0;
  b54 = 0;
  { int& q = f24; q = 2; }
  { int& q = f34; q = 4; }
  { float& q = f2c; q = 9999.0f; }
}
