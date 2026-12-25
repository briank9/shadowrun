// STATUS: MATCH (automatch: twin of 00509de0)
// DOES: [Shared] Runs a function of the object with one argument and returns the object, as an assignment operator or a constructor does.
// FUN_004f7c60: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 004f7c60
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
