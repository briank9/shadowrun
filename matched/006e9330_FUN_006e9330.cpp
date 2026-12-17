// STATUS: 20.9% sister copy at 00569210, not exact
// Elemental::Texture::ctor_dtor: factory: tagged alloc 0x70, construct (base ctor with the global, vptr).
extern int g_texCtx;                                   // DAT_01279b48
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Base {
  Base(int ctx) throw();
  int pad_4[0x6c / 4];
  virtual void v0();
};
struct Texture : Base {
  static void* operator new(unsigned int size, int tag) { return Mem_AllocTagged(size, tag); }
  static void operator delete(void* p, int tag);
  Texture(int ctx) throw() : Base(ctx) {}
  virtual void v0();
};

// FUNCTION: 006e9330
Texture* Texture_Create(int tag) {
  return new (tag) Texture(g_texCtx);
}
