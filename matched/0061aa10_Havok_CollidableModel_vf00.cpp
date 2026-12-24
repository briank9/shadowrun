// STATUS: MATCH
// DOES: [Data] Destroys the settings of an object with a physics body and frees them when asked to.
// NAME: Havok::Collidable::Model::DeletingDestructor
// Adept::WorldModel::vf00: scalar deleting destructor: empty virtual dtor; the buffer member at +0x60 frees itself
// (game heap), then the out-of-line base dtor; class operator delete frees with the game heap.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base {
  virtual ~Base();
  int pad_4[0x5c / 4];
};
struct WorldModel : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  WorldModel() {}
  virtual ~WorldModel() throw() {}
  Buf m_buf;                                           // +0x60
};

// FUNCTION: 0061aa10 ??_GWorldModel@@UAEPAXI@Z
WorldModel* f() { return new (0) WorldModel; }
