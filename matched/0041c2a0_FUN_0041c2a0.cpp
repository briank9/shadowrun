// STATUS: PARTIAL
// FLAGS: /O1 /Gy
// FUN_0041c2a0 (0041c2a0)
extern "C" void __stdcall Release(void* p, void* pool);
extern void* g_011e86d8;
struct Obj;
void __stdcall Cleanup(Obj* p);

struct Obj {
  static void operator delete(void* p) { Release(p, g_011e86d8); }
  static void operator delete[](void* p) { Release(p, g_011e86d8); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void* operator new[](unsigned int n);
  static void operator delete(void*, void*) {}
  Obj() {}
  virtual ~Obj() { Cleanup(this); }
  char data[0x144];
};

// FUNCTION: 0041c2a0 ??_EObj@@UAEPAXI@Z
Obj* Construct(void* p) { return new (p) Obj; }
void DestroyArray(Obj* p) { delete[] p; }
Obj* ConstructArray(int n) { return new Obj[n]; }
