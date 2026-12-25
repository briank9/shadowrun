// STATUS: MATCH
// NAME: Adept::EntityModel::EntityModel
// DOES: [Data] Creates an object of the class Adept::EntityModel: runs the constructor of Adept::Component::Model and sets the start values of its 8 fields.
struct ComponentModel {
  int pad[0x11];
  ComponentModel(int a);
  virtual ~ComponentModel();
};
extern int g_a, g_b;
struct Z { volatile int v; Z() : v(0) {} };
struct EntityModel : ComponentModel {
  Z f48, f4c;
  volatile int f50, f54, f58;
  Z f5c;
  EntityModel(int a);
  virtual ~EntityModel();
};
// FUNCTION: 0050c3f0
EntityModel::EntityModel(int a) : ComponentModel(a) {
  f48.v = g_a; f4c.v = g_b;
  f50 = 0; f58 = 0; f54 = 0x9000040;
}
