// STATUS: MATCH
// NAME: Havok::RigidBodyGlue::DeletingDestructor
// DOES: [Physics] Destroys the link between a game object and its body and frees its memory if asked to; virtual function 0 of Havok::RigidBodyGlue.
// FUNCTION: 00617390 ??_GRigidBodyGlue@@UAEPAXI@Z
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base {
  virtual ~Base();
  int pad_4[0x28 / 4];
};
struct RigidBodyGlue : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  RigidBodyGlue() {}
  virtual ~RigidBodyGlue() throw() {}
  Buf m_buf; // +0x2c
};
RigidBodyGlue* f_617390() { return new (0) RigidBodyGlue; }
