// STATUS: MATCH
// NAME: sr::SmartlinkPrimitive::Create
// DOES: [HUD] Creates the drawable part of the smartlink picture (0xe0 bytes) in the given memory pool.
extern int g_g;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Base { char pad[0xcc - 4]; Base(int g) throw(); virtual ~Base(); };
struct D : Base {
  bool b1, b2;
  D(int g) throw() : Base(g) { b2 = false; b1 = false; }
  static void* operator new(unsigned sz, int tag) { return Mem_AllocTagged(sz, tag); }
  static void operator delete(void*, int) {}
  char pad2[0xe0 - 0xce];
};

// FUNCTION: 00871d90
D* Create(int tag) {
  return new (tag) D(g_g);
}

