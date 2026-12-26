// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Deleting destructor: frees the value at +0x04; frees the memory of the object if asked to and returns it; used by HashTable_InsertNode27 and 2 more functions.
// Obj_ReleaseTwoIfFlag: scalar deleting destructor: the dtor releases the member at +4; operator delete releases
// this through the same stdcall release.
void __stdcall Release(void* p);
struct __declspec(novtable) Obj {
  static void operator delete(void* p) { Release(p); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Obj() {}
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->Obj::~Obj();
    if (flags & 1) operator delete(this);
    return this;
  }
  virtual ~Obj() { Release(m_p); }
  void* m_p;                                           // +0x04
};

// FUNCTION: 00b77ef0 ?ScalarDelete@Obj@@QAEPAXI@Z
void* f(Obj* o, unsigned int fl) { return o->ScalarDelete(fl); }
