// STATUS: MATCH
// NAME: PixelStorm::Flocking::Create
// DOES: [Particles] Creates the physics for particles that move as a swarm (0xb0 bytes) in the given memory pool.
// Factory: Pool_Alloc(0xb0, pool), base ctor with global context, own vptr, three ints cleared (+0x64, +0x68, +0x60).
void* Pool_Alloc(unsigned size, void* pool);
extern void* g_ctx6e7720;                              // DAT_019427a8
inline void* operator new(unsigned, void* p) { return p; }
struct Base { Base(void* ctx); virtual ~Base(); char pad[0x5c]; };
struct Derived : Base {
  Derived() throw() : Base(g_ctx6e7720) { f64 = 0; f68 = 0; f60 = 0; }
  virtual ~Derived();
  int f60, f64, f68;                                   // +0x60, +0x64, +0x68
};
// FUNCTION: 006e7720
Derived* Create(void* pool) {
  void* p = Pool_Alloc(0xb0, pool);
  if (p) return new (p) Derived;
  return 0;
}
