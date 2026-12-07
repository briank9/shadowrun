// STATUS: MATCH
// FLAGS: /O1 /Gy
// Obj_DestructFree: vector deleting destructor (12-byte elements, count cookie at -4): eh vector destructor
// iterator + operator delete[]; scalar path: dtor + operator delete. Both deletes go through the stdcall release.
void __stdcall Release(void* p);
struct Obj;
void __stdcall Cleanup(Obj* p);
struct __declspec(novtable) Obj {
  static void operator delete(void* p) { Release(p); }
  static void operator delete[](void* p) { Release(p); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void* operator new[](unsigned int n);
  static void operator delete(void*, void*) {}
  Obj() {}
  virtual ~Obj() { Cleanup(this); }
  int a, b;
};

// FUNCTION: 00b76dff ??_EObj@@UAEPAXI@Z
Obj* f() { return new (0) Obj; }
void g(Obj* p) { delete[] p; }
Obj* h(int n) { return new Obj[n]; }
