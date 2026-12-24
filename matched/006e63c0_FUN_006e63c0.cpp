// STATUS: MATCH
// DOES: [Particles] Creates empty settings of a force that pulls particles to a target, by class number.
// NAME: PixelStorm::Seeker::Create
extern int g_texCtx;                                   // 0x019427a0
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Base {
  Base(int ctx) throw();
  virtual void v0();
  int pad_4[0x5c / 4];
};
struct __declspec(novtable) Mid : Base {
  float f60, f64, f68;
  Mid(int ctx) throw() : Base(ctx) {
    f60 = 0.0f; f64 = 0.0f; f68 = 0.3f;
  }
};
struct Texture : Mid {
  static void* operator new(unsigned int size, int tag) { return Mem_AllocTagged(size, tag); }
  static void operator delete(void* p, int tag);
  float f6c;
  Texture(int ctx) throw() : Mid(ctx), f6c(1.0f) {}
  virtual void v0();
};

// FUNCTION: 006e63c0
Texture* Texture_Create2(int tag) {
  return new (tag) Texture(g_texCtx);
}
