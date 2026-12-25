// STATUS: MATCH
// NAME: PixelStorm::DebrisEmitter::Create
// DOES: [Particles] Creates an emitter for debris (0x90 bytes) in the given memory pool.
// Factory: Pool_Alloc(0x90, pool), base ctor with global context, own vptr, four fields cleared.
void* Pool_Alloc(unsigned size, void* pool);
extern void* g_ctx6de060;                              // DAT_019421a0
inline void* operator new(unsigned, void* p) { return p; }
struct Base { Base(void* ctx); virtual ~Base(); char pad[0x70]; };
struct Zero4 { int f0, f1, f2, f3; Zero4() : f0(0), f1(0), f2(0), f3(0) {} };
struct Derived : Base {
  Derived() throw() : Base(g_ctx6de060) {}
  virtual ~Derived();
  Zero4 z;                                             // +0x74 .. +0x80
};
// FUNCTION: 006de060
Derived* Create(void* pool) {
  void* p = Pool_Alloc(0x90, pool);
  if (p) return new (p) Derived;
  return 0;
}
