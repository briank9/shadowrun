// STATUS: MATCH
// DOES: [Audio] Deleting destructor: calls Wwise_Obj_ReleaseVtableAndFree (0098fc70); frees the memory of the object if asked to and returns it.
// Wwise::Wrap_ReleaseVtableAndFree: scalar deleting destructor over an out-of-line virtual dtor, class-level
// sized operator delete (p, 0x38).
struct Obj {
  static void operator delete(void* p, unsigned int size);
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Obj() {}
  virtual ~Obj();
  char pad_4[0x34];
};

// FUNCTION: 00990340 ??_GObj@@UAEPAXI@Z
Obj* f() { return new (0) Obj; }
