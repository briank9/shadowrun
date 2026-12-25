// STATUS: MATCH
// NAME: sr::Bot_MoveToFire::Bot_MoveToFire
// DOES: [AI] Creates an object of the class sr::Bot_MoveToFire: runs the constructor of gaia::State and sets the start values of its 5 fields.
struct Base0 { virtual void b(); char pad[0x20]; Base0(int a) throw(); };
struct Der : Base0 {
  Der(int a);
  int f24; int pad28; float f2c; int pad30; int f34; char pad38[0x1c]; float f54; char b58;
  virtual void vf();
};
// FUNCTION: 0080d370 ??0Der@@QAE@H@Z
Der::Der(int a) : Base0(a) {
  f2c = 1000.0f;
  f24 = 1;
  f34 = 1;
  f54 = 1.0f;
  b58 = 0;
}
