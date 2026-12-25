// STATUS: MATCH
// NAME: sr::HUDBitmap::Create
// DOES: [HUD] Creates a picture for the HUD (0x50 bytes) in the given memory pool.
struct Sub { Sub() throw(); char d[0x38]; };
struct Base { Base(void* g) throw(); char pad[0xc]; virtual ~Base() throw(); };
extern void* g_ref;
void* Alloc46dc70(unsigned, void*);
struct D : Base {
  Sub sub; int f48; char tail[4];
  D() throw() : Base(g_ref) { f48 = 0; }
  void* operator new(unsigned sz, void* a) { return Alloc46dc70(sz, a); }
  void operator delete(void*, void*) {}
  virtual ~D() throw() {}
};
// FUNCTION: 00789550
D* Make(void* a) {
  return new (a) D;
}

