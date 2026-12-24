// STATUS: MATCH
// DOES: [Data] Copies a script variable, its number and its text.
// NAME: ScriptVariable_Assign
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  String() : s(0) {}
  String& operator=(const String& other) {
    if (s && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
    s = other.s;
    if (s)
      InterlockedIncrement(Rc());
    return *this;
  }
};

struct Obj {
  float f;
  String path;
  Obj& Set(const Obj& o);
};

typedef Obj& (Obj::*PSet)(const Obj&); PSet U_set() { return &Obj::Set; }
// FUNCTION: 005b87a0
Obj& Obj::Set(const Obj& o) {
  f = o.f;
  path = o.path;
  return *this;
}
