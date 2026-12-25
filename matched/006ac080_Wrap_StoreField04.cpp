// STATUS: MATCH
// DOES: [Shared] Runs a function of the object with one argument and returns the object, as an assignment operator or a constructor does.
// Wrap_InitObj_004f8640: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 006ac080
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
