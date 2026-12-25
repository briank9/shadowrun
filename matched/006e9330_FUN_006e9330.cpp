// STATUS: MATCH
// NAME: PixelStorm::Drag::Create
// DOES: [Particles] Creates the physics that slows particles down (0x70 bytes) in the given memory pool.
inline void* operator new(unsigned, void* p) { return p; }
void* __cdecl Mem_AllocTagged(unsigned sz, int tag);
extern int g_texCtx;
struct Base {
  Base(int x) throw();
  char pad_4[0x5c];
  virtual void v0();
};
struct Texture : Base {
  int d60, d64, d68, d6c;
  Texture() throw() : Base(g_texCtx), d60(0), d64(0), d68(0), d6c(0) {}
  virtual void v0();
};
// FUNCTION: 006e9330
Texture* Texture_Create(int tag) {
  void* p = Mem_AllocTagged(0x70, tag);
  if (p) return new (p) Texture();
  return 0;
}
