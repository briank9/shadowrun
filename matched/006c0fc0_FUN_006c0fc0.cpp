// STATUS: MATCH (automatch: twin of 00509de0)
// FUN_006c0fc0: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 006c0fc0
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
