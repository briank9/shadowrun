// STATUS: MATCH
// DOES: [Core] Constructor: runs the base constructor with three values, sets the vtable and returns the object.
extern char g_CustomCachingShapePhantom_vt;

struct hkCachingShapePhantom {
  void ctor_dtor(int a, int b, int c);
};

struct CustomCachingShapePhantom {
  hkCachingShapePhantom base;
  CustomCachingShapePhantom* ctor_dtor(int a, int b, int c);
};

// FUNCTION: 00882b80
CustomCachingShapePhantom* CustomCachingShapePhantom::ctor_dtor(int a, int b, int c) {
  base.ctor_dtor(a, b, c);
  *(void**)this = (void*)&g_CustomCachingShapePhantom_vt;
  return this;
}
