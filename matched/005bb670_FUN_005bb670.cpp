// STATUS: MATCH (automatch: twin of 00509de0)
// FUN_005bb670: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 005bb670
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
