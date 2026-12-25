// STATUS: MATCH
// NAME: Elemental::ChunkyPrimitive::Create
// DOES: [Rendering] Creates a drawable object that consists of several pieces (0x130 bytes) in the given memory pool.
// Elemental::Root::ctor_dtor (00543910): factory: class operator new(size, pool) (cdecl), base ctor with the global
// context, own vptr, two fields cleared.
void* Pool_Alloc(unsigned size, void* pool);
extern void* g_context;                                // DAT_012799b8
struct Base { Base(void* ctx); virtual ~Base(); char pad[0x11c]; };
struct Root : Base {
  static void* operator new(unsigned size, void* pool) { return Pool_Alloc(size, pool); }
  static void operator delete(void* p, void* pool);
  Root() throw() : Base(g_context), fc0(0), fc4(0) {}
  virtual ~Root();
  int fc0, fc4;                                        // +0xc0, +0xc4
  char pad_c8[8];
  static Root* Create(void* pool);
};

// FUNCTION: 00574570
Root* Root::Create(void* pool) { return new (pool) Root; }
