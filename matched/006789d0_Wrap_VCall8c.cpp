// STATUS: MATCH
// NAME: PC::RasterizerPC9::ColorFill
// DOES: [Rendering] Fills a whole surface with one color (ColorFill of Direct3D); virtual function 90 of PC::RasterizerPC9.
struct Obj;
typedef void (__stdcall *VFn8c)(Obj*, int, int, int);

struct Obj {
  int vtbl;
};

struct Wrap {
  char pad_0[4];
  Obj* obj;
  void VCall8c(int a, int b);
};

// FUNCTION: 006789d0
void Wrap::VCall8c(int a, int b) {
  Obj* o = obj;
  VFn8c fn = *(VFn8c*)(*(int*)o + 0x8c);
  fn(o, a, 0, b);
}
