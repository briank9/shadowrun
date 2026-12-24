// STATUS: MATCH
// DOES: [Effects] Destroys a list of versions of an effect for certain materials.
// NAME: PixelStorm_EffectVariant_VectorDelete
// Obj_VectorScalarDelete: vector deleting destructor (??_E) of a 0x30-byte class with a refcounted string at +0x10
// and an owned buffer at +0x28; element dtor 0x6a93a0.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
struct Buf { void* p; ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct Obj {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new[](unsigned int n);
  int a[4];
  WS name;
  int b[5];
  Buf buf;
  int c;
  ~Obj();
};
Obj::~Obj() {}

// FUNCTION: 006bfe90 ??_EObj@@QAEPAXI@Z
void g(Obj* p) { delete[] p; }
Obj* h(int n) { return new Obj[n]; }
