// STATUS: MATCH
struct Rasterizer {
  virtual void vf02();
  char pad_4[0x7c];
  void* f80;                                            // +0x80
};
struct NullRasterizer : Rasterizer {
  virtual void vf02();
};

// FUNCTION: 00678470
void NullRasterizer::vf02() {
  void* p = f80;
  if (p != 0) {
    typedef unsigned (__stdcall *Fn2)(void*);
    ((Fn2)(*(void***)p)[2])(p);
    f80 = 0;
  }
  Rasterizer::vf02();
}
