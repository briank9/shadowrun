// STATUS: MATCH
// Wrap_InitObj_004f8640: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 00577950
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
