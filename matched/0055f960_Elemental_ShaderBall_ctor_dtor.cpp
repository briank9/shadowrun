// STATUS: MATCH
// DOES: [Rendering] Destroys a material.
// NAME: Elemental::ShaderBall::~ShaderBall
// Elemental::ShaderBall::~ShaderBall (virtual dtor body). EH map (FuncInfo 0x105e300): state 0 = base (0x49bbb0),
// 1 = array at +0x40 (0x55f1c0), 2 = array at +0x48 (0x512300), 3 = array at +0x50 (0x50f8c0); +0x70 TableRef last.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct TableRef {
  unsigned h;
  ~TableRef();                     // 0x40155f
};

struct Elem18 {
  int v[6];
  ~Elem18();                       // 0x55e8f0
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
};

struct Pod {
  int v;
  static void operator delete[](void* p) { if (p) Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
};

template <class T> struct Array {
  T* data;
  int capacity;
  ~Array() { delete[] data; }
};

namespace Elemental {
struct Base49 {
  virtual ~Base49();               // 0x49bbb0
  char pad_4[0x40 - 4];
};

struct ShaderBall : Base49 {
  Array<Elem18> a40;               // +0x40
  Array<Pod> a48;                  // +0x48
  Array<Pod> a50;                  // +0x50
  char pad_58[0x70 - 0x58];
  TableRef ref;                    // +0x70
  virtual ~ShaderBall();
};

// FUNCTION: 0055f960
ShaderBall::~ShaderBall() {
}
}
