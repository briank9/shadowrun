// STATUS: MATCH (return t->v2() with unsigned long __stdcall v2())
// NAME: DirectX::Rasterizer::ReleaseIndexBuffer
// DOES: [Rendering] Lets go of an index buffer of the graphics card.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0x005314d0
struct Target {
  virtual void __stdcall v0();
  virtual void __stdcall v1();
  virtual unsigned long __stdcall v2();
};
struct Rasterizer {
  unsigned long vf23(Target* t);
};
unsigned long Rasterizer::vf23(Target* t) {
  return t->v2();
}
