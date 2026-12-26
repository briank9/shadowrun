// STATUS: MATCH
// DOES: [Audio] Destroys a sound container (vtable 0x00f63c90) and frees its memory if asked to.
// NAME: Wwise::ActorMixer_DeletingDestructorA
// Wwise::Dtor_ResetVtblReleaseBufferA: scalar deleting destructor of a 0xac-byte class with two vptrs (0, 0x1c):
// own vptrs, out-of-line base dtor, sized class operator delete (cdecl free(p, size)).
void AkFree(void* p, unsigned int size);
struct B1 { virtual void a(); int pad_4[6]; };
struct B2 { virtual void b(); };
struct Base : B1, B2 {

  ~Base();
};
struct Obj : Base {
  static void operator delete(void* p, unsigned int size) { AkFree(p, size); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Obj() {}
  virtual ~Obj() {}
  char pad_obj[0xac - 0x20];
};

// FUNCTION: 009b2ae0 ??_GObj@@UAEPAXI@Z
Obj* f() { return new (0) Obj; }
