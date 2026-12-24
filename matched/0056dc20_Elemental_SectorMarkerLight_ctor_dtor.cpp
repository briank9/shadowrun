// STATUS: MATCH
// DOES: [Lights] Creates a light that is tied to map sectors, with an empty list of names.
// NAME: Elemental::SectorMarkerLight::Create
void* Pool_Alloc(unsigned size, void* pool);
extern void* g_context;  // 0x01279b68

namespace Elemental {
struct Base {
  Base(void* ctx);
  virtual ~Base();
  char pad_4[0x570 - 4];
};

struct SectorMarkerLight : Base {
  static void* operator new(unsigned size, void* pool) { return Pool_Alloc(size, pool); }
  static void operator delete(void* p, void* pool);
  SectorMarkerLight() throw() : Base(g_context), field_570(0), field_574(0) {}
  virtual ~SectorMarkerLight();
  int field_570, field_574;
  char pad_578[8];
  static SectorMarkerLight* Create(void* pool);
};

// FUNCTION: 0056dc20
SectorMarkerLight* SectorMarkerLight::Create(void* pool) {
  return new (pool) SectorMarkerLight;
}
}
