// STATUS: MATCH
// DOES: [UI] Constructor of the shared tables of a menu file: texts, vectors (3 numbers), rotations (4 numbers) and custom data; one owner.
// NAME: XuiFileTables_ctor
struct Obj {
  int f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
  Obj* InitDefaultsQuad();
};

// FUNCTION: 00b976b7
Obj* Obj::InitDefaultsQuad() {
  f0 = 0;
  f1 = 0;
  f2 = 0;
  f4 = 3;
  f3 = 0;
  f5 = 0;
  f7 = 4;
  f6 = 0;
  f8 = 0;
  f9 = 0;
  f10 = 1;
  return this;
}
