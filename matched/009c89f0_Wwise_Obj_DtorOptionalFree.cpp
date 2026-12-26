// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f65138: calls 009cf4f0 and sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.
// Wwise::Obj_DtorOptionalFree: scalar deleting destructor of the 0x78-byte object: member at +0x10 destroyed, base
// vptr store, sized class operator delete (cdecl free(p, size)).
void AkFree(void* p, unsigned int size);
struct Member { ~Member() throw(); };
struct Base { virtual ~Base() {} };
struct __declspec(novtable) Obj : Base {
  static void operator delete(void* p, unsigned int size) { AkFree(p, size); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Obj() {}
  int pad_4[3];
  Member m;                                            // +0x10
  char pad_11[0x67];
  virtual ~Obj() {}
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->Obj::~Obj();
    if (flags & 1) Obj::operator delete(this, sizeof(Obj));
    return this;
  }
};

// FUNCTION: 009c89f0 ?ScalarDelete@Obj@@QAEPAXI@Z
void* f(Obj* o, unsigned int fl) { return o->ScalarDelete(fl); }
