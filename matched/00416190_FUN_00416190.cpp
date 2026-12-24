// STATUS: MATCH
// DOES: [Menus] Creates the screen shown while a log is uploaded with all its fields empty.
// NAME: CSRUploadingLog::CSRUploadingLog
struct Data {
  struct Z2 { int a, b; Z2() { a = 0; b = 0; } } z1, z2, z3, z4;
  bool b24, b25;
  int unk28;
  int f2c, f30;
  bool b34;
  int f38;
  int pad3c[4];
  int f4c;
  bool b50;
  Data() {
    f2c = 4; f30 = 4;
    f38 = 0;
    b34 = false;
    b25 = false;
    f4c = 0;
    b50 = false;
  }
};
struct Scene : Data {
  virtual ~Scene();
  int f54;
  Scene();
};
// FUNCTION: 00416190
Scene::Scene() {
  f54 = 0;
  b24 = false;
}



