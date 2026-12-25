// STATUS: MATCH
// NAME: sr::ForcePhenomenaModel::Create
// DOES: [Magic] Creates the settings of an effect that pushes things (0xc8 bytes) in the given memory pool.
// Elemental-style factory: Pool_Alloc(0xc8, pool), base ctor with global context, own vptr, two fields cleared.
void* Pool_Alloc(unsigned size, void* pool);
extern void* g_ctx7e51c0;                              // DAT_01957cbc
inline void* operator new(unsigned, void* p) { return p; }
struct Base { Base(void* ctx); virtual ~Base(); char pad[0xbc]; };
struct Root : Base {
  Root() throw() : Base(g_ctx7e51c0), fc0(0), fc4(0) {}
  virtual ~Root();
  int fc0, fc4;                                        // +0xc0, +0xc4
};
// FUNCTION: 007e51c0
Root* Create(void* pool) {
  void* p = Pool_Alloc(0xc8, pool);
  if (p) return new (p) Root;
  return 0;
}
