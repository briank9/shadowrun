// STATUS: MATCH (automatch: twin of 00882b80)
extern char g_CustomCachingShapePhantom_vt;

struct hkCachingShapePhantom {
  void ctor_dtor(int a, int b, int c);
};

struct CustomCachingShapePhantom {
  hkCachingShapePhantom base;
  CustomCachingShapePhantom* ctor_dtor(int a, int b, int c);
};

// FUNCTION: 006796f0
CustomCachingShapePhantom* CustomCachingShapePhantom::ctor_dtor(int a, int b, int c) {
  base.ctor_dtor(a, b, c);
  *(void**)this = (void*)&g_CustomCachingShapePhantom_vt;
  return this;
}
