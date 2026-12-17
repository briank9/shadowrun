// STATUS: MATCH (automatch: twin of 00509de0)
// FUN_004b6970: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 004b6970
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
