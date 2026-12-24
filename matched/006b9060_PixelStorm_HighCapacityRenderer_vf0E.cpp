// STATUS: MATCH
// DOES: [Particles] Creates a running effect with very many particles from these settings.
// NAME: PixelStorm::HighCapacityRenderer::CreateInstance
// PixelStorm::HighCapacityRenderer::vf0E
struct BakedInstance {
  virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();
  virtual void s5();  virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
  virtual void s25();
  virtual void s26(void* self, int a, int b);
};
BakedInstance* BakedInstance_ctor_dtor(int n);

namespace PixelStorm {
struct HighCapacityRenderer {
  BakedInstance* vf0E(int x, int y, int z);
};
}

// FUNCTION: 006b9060
BakedInstance* PixelStorm::HighCapacityRenderer::vf0E(int y, int z, int w) {
  BakedInstance* p = BakedInstance_ctor_dtor(4);
  p->s26(this, y, z);
  return p;
}
