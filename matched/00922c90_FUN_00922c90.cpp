// STATUS: MATCH (automatch: twin of 00509de0)
// FUN_00922c90: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 00922c90
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
