// STATUS: MATCH
// NAME: sr::srWorldModel::Create
// DOES: [Map] Creates the settings of the world (0x98 bytes) in the given memory pool.
// Elemental-style factory: Pool_Alloc(0x98, pool), base ctor with global context, own vptr, two fields cleared.
void* Pool_Alloc(unsigned size, void* pool);
extern void* g_ctx7f5980;                              // DAT_01959514
inline void* operator new(unsigned, void* p) { return p; }
struct Base { Base(void* ctx); virtual ~Base(); char pad[0x8c]; };
struct Root : Base {
  Root() throw() : Base(g_ctx7f5980), fc0(0), fc4(0) {}
  virtual ~Root();
  int fc0, fc4;                                        // +0xc0, +0xc4
};
// FUNCTION: 007f5980
Root* Create(void* pool) {
  void* p = Pool_Alloc(0x98, pool);
  if (p) return new (p) Root;
  return 0;
}
