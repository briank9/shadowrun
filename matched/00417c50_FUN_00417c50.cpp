// STATUS: MATCH
// DOES: [Menus] Creates the screen that ends the beta version with all its fields empty.
// NAME: CBetaEnd::CBetaEnd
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
    b24 = true;
    b34 = false;
    b25 = false;
    f4c = 0;
    b50 = false;
  }
};
struct Scene : Data {
  virtual ~Scene();
  Scene();
};
// FUNCTION: 00417c50
Scene::Scene() {
}



