// STATUS: MATCH
// DOES: [Rendering] Creates the Direct3D 9 drawing object.
// NAME: PC::RasterizerPC9::RasterizerPC9
namespace Elemental {
struct RasterizerElemental {
  char pad_4[0x68];
  RasterizerElemental(int a, int b);
  virtual ~RasterizerElemental();
};
}
namespace PC {
struct RasterizerPC9 : Elemental::RasterizerElemental {
  bool f6c;
  int f70;
  bool f74;
  short f76;
  short f78;
  int f7c;
  void* f80;
  bool f84;
  RasterizerPC9(int a, int b);
  virtual ~RasterizerPC9();
};
// FUNCTION: 006782a0
RasterizerPC9::RasterizerPC9(int a, int b) : Elemental::RasterizerElemental(a, b) {
  f84 = false;
  f6c = false;
  f70 = 0;
  f74 = false;
  f76 = 0;
  f78 = 0;
  f80 = 0;
  f7c = 4;
}
}