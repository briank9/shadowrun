// STATUS: MATCH (automatch: twin of 00568e60)
// DOES: [Core] Creates an object of its class: gets 112 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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

// FUNCTION: 007dd2a0
Texture* Texture_Create(int tag) {
  return new (tag) Texture(g_texCtx);
}
