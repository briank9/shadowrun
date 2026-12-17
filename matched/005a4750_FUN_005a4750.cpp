// STATUS: MATCH (automatch: twin of 00509de0)
// FUN_005a4750: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 005a4750
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
