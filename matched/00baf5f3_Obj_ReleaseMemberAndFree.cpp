// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Lets go of a font file and, when wanted, frees the typeface object.
// NAME: XuiFontFace_Delete
// Obj_ReleaseTwoIfFlag: scalar deleting destructor: the dtor releases the member at +4; operator delete releases
// this through the same stdcall release.
void __stdcall Obj_ReleaseRefcounted_00bb21b5(void* p);
void __stdcall SafeFree_Object(void* p);
struct __declspec(novtable) Obj {
  static void operator delete(void* p) { SafeFree_Object(p); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Obj() {}
  __declspec(noinline) void* ScalarDelete(unsigned int flags) {
    this->Obj::~Obj();
    if (flags & 1) operator delete(this);
    return this;
  }
  virtual ~Obj() { Obj_ReleaseRefcounted_00bb21b5(m_p); }
  void* m_p;                                           // +0x04
};

// FUNCTION: 00baf5f3 ?ScalarDelete@Obj@@QAEPAXI@Z
void* f(Obj* o, unsigned int fl) { return o->ScalarDelete(fl); }
